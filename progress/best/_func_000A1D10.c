/* _func_000A1D10: the closest attempt so far, 66.4% match, by deep-permuter; it belongs in src/auto/text_000A1D10.cpp */

void func_000A1D10(int param_1, int param_2, int param_3, char param_4, int param_5, float param_6)
{
  struct Channel
  {
    int pad0[10];
    float start;
    float length;
  };
  struct Slot
  {
    Channel *channel;
    int pad4;
  };
  struct Node
  {
    Node *next;
    Node *prev;
    void *data;
    int padC;
  };
  struct Queue
  {
    int pad0;
    Node *first;
    int pad8[2];
    Node end;
  };
  struct Track;
  struct Anim
  {
    Node *tracks;
    int pad4[7];
    Track *current;
    short f24;
    short f26;
    short f28;
    short f2a;
    int f2c;
    int pad30;
    Queue *queue;
  };
  struct Track
  {
    int pad0[3];
    unsigned short count;
    short padE;
    Slot *slots;
    Channel *channel;
    Anim *anim;
  };
  extern float D_0032923C;
  int func_00115EB0(...);
  Track *track = (Track *) param_1;
  Anim *anim = track->anim;
  Queue *queue = anim->queue;
  if (queue)
  {
    unsigned int n = 0;
    Channel *last = 0;
    for (Node *node = queue->first; (node != (&queue->end)) && (n < 4); node = node->next)
    {
      Channel *channel = (Channel *) node->data;
      if ((D_0032923C - channel->start) >= channel->length)
      {
        if (((track->channel == channel) || (n == 3)) && last)
        {
          for (Node *t = anim->tracks; t; t = t->next)
          {
            Track *other = (Track *) t->data;
            if (other->channel == last)
            {
              for (unsigned int i = 0; i < other->count; i++)
              {
                *((int *) (&other->slots[i].channel->length)) = 0;
              }

            }
          }

          *((int *) (&last->length)) = 0;
        }
        break;
      }
      n += 2;
      last = channel;
    }

  }
  for (unsigned int i = 0; i < track->count; i++)
  {
    Channel *channel = track->slots[i].channel;
    if (channel)
    {
      func_00115EB0(channel, param_2, param_3, param_4, param_5, (track == track->anim->current) ? ((channel->length < param_6) ? (channel->length) : (param_6)) : (param_6));
    }
  }

  track->anim->current = track;
  track->anim->f24 = param_3;
  track->anim->f28 = param_3;
  track->anim->f2c = param_5;
  track->anim->f2a = param_2;
  track->anim->f26 = param_4;
}
