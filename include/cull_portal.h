#ifndef CULL_PORTAL_H
#define CULL_PORTAL_H

struct PortalObject { char unk0[0x38]; char *name; };
struct PortalNode { PortalObject *object; int unk4, unk8; PortalNode *next; };
struct PortalList { char unk0[0x30]; PortalNode *first; };
struct CullPart { char unk0[0x40]; char *name; char unk44[0x2c]; };
struct CullModel { char unk0[0x24]; unsigned int count; CullPart *parts; };
struct CullPortalEntry { PortalNode *match; CullPart *part; int used; };

enum { CULL_PORTAL_PREFIX_LENGTH = 10, PORTAL_PREFIX_LENGTH = 7 };

#endif
