# Microsoft's library functions the game calls

All 1,749 functions set aside as Microsoft's Xbox library were checked on 26 December 2026. None is the game's:

- each lies in one of the library's own six sections, and no function outside them was set aside as library code;
- the text they use is the library's (shader assembler errors, graphics diagnostics, version stamps `1.00.5849`);
- none calls the game. `0x40110` and `0x100A20` looked like calls, but are commands for the graphics chip that
  happen to equal the addresses of two game functions;
- no code in those sections is missing from the function list.

The game calls only **175** of them directly. A port replaces these, and never needs the other 1,574, which only
serve them.

**Names:** 134 of the 175 were named by [XbSymbolDatabase](https://github.com/Cxbx-Reloaded/XbSymbolDatabase) v3.1.160, which recognises
the library's functions by their machine code. A dash means it doesn't know the function. They are Microsoft's own names,
so the XDK's documentation, and Direct3D 8's and DirectSound's, say what each one does.

## Direct3D (`D3D`): 96 of 275

| Address | Name | Bytes | Called from |
|---|---|---|---|
| `0x0014ADB0` | `D3DDevice_SetTransform` | 280 | 11: `_func_00097900`, `_func_00136480`, `_func_001364D0`, ... |
| `0x0014DF80` | `D3DResource_Release` | 78 | 11: `_func_00089440`, `_func_00096EB0`, `_func_000972F0`, ... |
| `0x0014BB30` | `D3DDevice_SetTexture` | 420 | 9: `_func_00089440`, `_func_00097900`, `_func_0009ABD0`, ... |
| `0x0014DC90` | `D3DDevice_SetVertexData4f` | 89 | 8: `_func_00089440`, `_func_0008D870`, `_func_00137A20`, ... |
| `0x00149F20` | `D3DDevice_SetTextureState_TexCoordIndex` | 261 | 6: `_func_00089440`, `_func_00097900`, `_func_001339F0`, ... |
| `0x0014CD60` | `D3DDevice_SetStreamSource` | 140 | 6: `_func_00089440`, `_func_00097260`, `_func_00097900`, ... |
| `0x0014D160` | `D3DDevice_SetVertexShader` | 355 | 6: `_func_00089440`, `_func_00097260`, `_func_00097900`, ... |
| `0x0014E060` | `D3DResource_Register` | 40 | 6: `_func_00132210`, `_func_00132890`, `_func_00133CF0`, ... |
| `0x0014E340` | `D3DTexture_GetSurfaceLevel2` | 74 | 6: `_func_000972F0`, `_func_00097900`, `_func_00135280`, ... |
| `0x0014DD80` | `D3DDevice_End` | 65 | 5: `_func_00089440`, `_func_0008D870`, `_func_00137AB0`, ... |
| `0x0014E420` | `D3DVertexBuffer_Lock2` | 75 | 5: `_func_00096F70`, `_func_00132280`, `_func_00132300`, ... |
| `0x0014B1D0` | `D3DDevice_SetRenderTarget` | 628 | 4: `_func_00097900`, `_func_0009ABD0`, `_func_001360A0`, ... |
| `0x0014B4E0` | `D3DDevice_SetViewport` | 546 | 4: `_func_00089440`, `_func_00097900`, `_func_001360A0`, ... |
| `0x0014DCF0` | `D3DDevice_SetVertexDataColor` | 76 | 4: `_func_0008D870`, `_func_00133220`, `_func_00137A60`, ... |
| `0x0014DD40` | `D3DDevice_Begin` | 53 | 4: `_func_00089440`, `_func_0008D870`, `_func_001378E0`, ... |
| `0x0014E4A0` | `D3DDevice_Clear` | 1,000 | 4: `_func_00097900`, `_func_000A42E0`, `_func_001360A0`, ... |
| `0x0014B4A0` | `D3DDevice_GetRenderTarget2` | 26 | 3: `_func_00089440`, `_func_00097900`, `_func_00137690` |
| `0x0014CB30` | `D3DDevice_SetVertexShaderConstant1` | 95 | 3: `_func_00132FA0`, `_func_00133150`, `_func_00133220` |
| `0x0014CD20` | `D3DDevice_SetVertexShaderConstantNotInline` | 49 | 3: `_func_00132FA0`, `_func_00133150`, `_func_001336F0` |
| `0x0014D2D0` | `D3DDevice_CreatePixelShader` | 72 | 3: `_func_00089220`, `_func_00097600`, `_func_00097690` |
| `0x0014D9F0` | `D3DDevice_DrawIndexedVertices` | 599 | 3: `_func_00097260`, `_func_00097900`, `_func_00133860` |
| `0x0014DC50` | `D3DDevice_SetVertexData2f` | 55 | 3: `_func_00089440`, `_func_0008D870`, `_func_0013C0F0` |
| `0x0014E230` | `D3DSurface_GetDesc` | 20 | 3: `_func_00089440`, `_func_000972F0`, `_func_00097900` |
| `0x0014E270` | `D3DDevice_CreateTexture2` | 176 | 3: `_func_000972F0`, `_func_00097740`, `_func_0013B7E0` |
| `0x0014F2F0` | `D3DDevice_Swap` | 229 | 3: `_func_0009ABD0`, `_func_00136360`, `_func_00137690` |
| `0x001496B0` | `D3DDevice_SetRenderState_Simple` | 39 | 2: `_func_00088F10`, `_func_0013B7E0` |
| `0x0014A030` | `D3DDevice_SetTextureState_BumpEnv` | 99 | 2: `_func_00097900`, `_func_001339F0` |
| `0x0014AF40` | `D3DDevice_BlockOnFence` | 15 | 2: `_func_00136360`, `_func_00136450` |
| `0x0014AF70` | `D3DDevice_BlockUntilVerticalBlank` | 36 | 2: `_func_00137400`, `_func_0013B570` |
| `0x0014B050` | `D3DDevice_InsertFence` | 8 | 2: `_func_00136360`, `_func_00136450` |
| `0x0014B060` | - | 44 | 2: `_func_00089440`, `_func_00097900` |
| `0x0014B4C0` | `D3DDevice_GetDepthStencilSurface2` | 30 | 2: `_func_00097900`, `_func_00137690` |
| `0x0014B9D0` | `D3DDevice_LightEnable` | 337 | 2: `_func_00135BA0`, `_func_00137EF0` |
| `0x0014BCE0` | `D3DDevice_SetPalette` | 141 | 2: `_func_00133BB0`, `_func_00133DD0` |
| `0x0014BD70` | `D3DDevice_SetIndices` | 132 | 2: `_func_00097260`, `_func_00097900` |
| `0x0014C250` | `D3DDevice_SetScreenSpaceOffset` | 73 | 2: `_func_00089440`, `_func_00097900` |
| `0x0014CB90` | `D3DDevice_SetVertexShaderConstant4` | 162 | 2: `_func_00132FA0`, `_func_00133220` |
| `0x0014CEF0` | `D3DDevice_SetShaderConstantMode` | 280 | 2: `_func_00133860`, `_func_00135BA0` |
| `0x0014D320` | `D3DDevice_SetPixelShader` | 499 | 2: `_func_00089440`, `_func_00097900` |
| `0x0014E090` | `D3DResource_BlockUntilNotBusy` | 5 | 2: `_func_00132C60`, `_func_00133BB0` |
| `0x0014E1A0` | - | 144 | 2: `_func_0009B5C0`, `_func_00138650` |
| `0x0014E250` | `D3DSurface_LockRect` | 32 | 2: `_func_000972F0`, `_func_00135280` |
| `0x0014E470` | `D3DPalette_Lock2` | 30 | 2: `_func_00135280`, `_func_00138650` |
| `0x00157EC0` | `D3DDevice_GetOverlayUpdateStatus` | 29 | 2: `_func_00137400`, `_func_0013B570` |
| `0x00149680` | `D3DDevice_SetRenderState_PSTextureModes` | 34 | 1: `_func_00088F10` |
| `0x001499B0` | `D3DDevice_SetRenderState_EdgeAntiAlias` | 50 | 1: `_func_00088F10` |
| `0x001499F0` | `D3DDevice_SetRenderState_ShadowFunc` | 53 | 1: `_func_00088F10` |
| `0x00149A30` | `D3DDevice_SetRenderState_FogColor` | 77 | 1: `_func_00088F10` |
| `0x00149A80` | `D3DDevice_SetRenderState_CullMode` | 104 | 1: `_func_00088F10` |
| `0x00149AF0` | `D3DDevice_SetRenderState_FrontFace` | 58 | 1: `_func_00088F10` |
| `0x00149B30` | `D3DDevice_SetRenderState_NormalizeNormals` | 57 | 1: `_func_00088F10` |
| `0x00149B70` | `D3DDevice_SetRenderState_TextureFactor` | 81 | 1: `_func_00088F10` |
| `0x00149BD0` | `D3DDevice_SetRenderState_LineWidth` | 101 | 1: `_func_00088F10` |
| `0x00149C40` | `D3DDevice_SetRenderState_Dxt1NoiseEnable` | 119 | 1: `_func_00088F10` |
| `0x00149CC0` | `D3DDevice_SetRenderState_ZBias` | 116 | 1: `_func_00088F10` |
| `0x00149D40` | `D3DDevice_SetRenderState_LogicOp` | 82 | 1: `_func_00088F10` |
| `0x00149DA0` | `D3DDevice_SetRenderState_FillMode` | 68 | 1: `_func_00088F10` |
| `0x00149DF0` | `D3DDevice_SetRenderState_BackFillMode` | 81 | 1: `_func_00088F10` |
| `0x00149E50` | `D3DDevice_SetRenderState_TwoSidedLighting` | 128 | 1: `_func_00088F10` |
| `0x00149ED0` | `D3DDevice_SetRenderState_VertexBlend` | 65 | 1: `_func_00088F10` |
| `0x0014A0A0` | `D3DDevice_SetTextureState_BorderColor` | 61 | 1: `_func_001339F0` |
| `0x0014A0E0` | `D3DDevice_SetTextureState_ColorKeyColor` | 57 | 1: `_func_001339F0` |
| `0x0014A900` | `D3DDevice_SetRenderState_ZEnable` | 143 | 1: `_func_00088F10` |
| `0x0014A990` | `D3DDevice_SetRenderState_StencilEnable` | 152 | 1: `_func_00088F10` |
| `0x0014AA30` | `D3DDevice_SetRenderState_StencilFail` | 111 | 1: `_func_00088F10` |
| `0x0014AAA0` | `D3DDevice_SetRenderState_YuvEnable` | 43 | 1: `_func_00088F10` |
| `0x0014AAD0` | `D3DDevice_SetRenderState_OcclusionCullEnable` | 98 | 1: `_func_00088F10` |
| `0x0014AB40` | `D3DDevice_SetRenderState_StencilCullEnable` | 98 | 1: `_func_00088F10` |
| `0x0014ABB0` | `D3DDevice_SetRenderState_RopZCmpAlwaysRead` | 17 | 1: `_func_00088F10` |
| `0x0014ABD0` | `D3DDevice_SetRenderState_RopZRead` | 17 | 1: `_func_00088F10` |
| `0x0014ABF0` | `D3DDevice_SetRenderState_DoNotCullUncompressed` | 17 | 1: `_func_00088F10` |
| `0x0014AC10` | `D3DDevice_SetRenderState_MultiSampleMode` | 39 | 1: `_func_00088F10` |
| `0x0014AC40` | `D3DDevice_SetRenderState_MultiSampleRenderTargetMode` | 39 | 1: `_func_00088F10` |
| `0x0014AC70` | `D3DDevice_SetRenderState_MultiSampleAntiAlias` | 114 | 1: `_func_00088F10` |
| `0x0014ACF0` | `D3DDevice_SetRenderState_MultiSampleMask` | 80 | 1: `_func_00088F10` |
| `0x0014AD40` | `D3DDevice_SetRenderState_SampleAlpha` | 78 | 1: `_func_00088F10` |
| `0x0014AED0` | `D3DDevice_GetTransform` | 37 | 1: `_func_00097900` |
| `0x0014AF00` | `D3DDevice_SetMaterial` | 48 | 1: `_func_00137C50` |
| `0x0014AF50` | `D3DDevice_SetVerticalBlankCallback` | 19 | 1: `_func_00137690` |
| `0x0014B100` | `D3DDevice_GetDisplayMode` | 193 | 1: `_func_00137690` |
| `0x0014B450` | `D3DDevice_GetBackBuffer2` | 67 | 1: `_func_00097900` |
| `0x0014B710` | `D3DDevice_SetLight` | 691 | 1: `_func_00137EF0` |
| `0x0014BF50` | `D3DDevice_SetScissors` | 768 | 1: `_func_00137090` |
| `0x0014C9F0` | `D3DDevice_CreateVertexShader` | 318 | 1: `_func_0013E140` |
| `0x0014D050` | `D3DDevice_DeleteVertexShader` | 27 | 1: `_func_0013E310` |
| `0x0014D520` | `D3DDevice_SetPixelShaderConstant` | 711 | 1: `_func_00097900` |
| `0x0014D880` | `D3DDevice_DrawVerticesUP` | 357 | 1: `_func_00097900` |
| `0x0014E320` | `D3DBaseTexture_GetLevelCount` | 14 | 1: `_func_000972F0` |
| `0x0014E330` | - | 5 | 1: `_func_00138650` |
| `0x0014E390` | `D3DDevice_CreateIndexBuffer2` | 52 | 1: `_func_00096F70` |
| `0x0014E3D0` | `D3DDevice_CreateVertexBuffer2` | 75 | 1: `_func_00096F70` |
| `0x00157D30` | Direct3D_Create8 (by its use) | 8 | 1: `_func_00137690` |
| `0x00157D40` | `D3D_GetDeviceCaps` | 46 | 1: `_func_00137690` |
| `0x00157D70` | `Direct3D_CheckDeviceMultiSampleType` | 126 | 1: `_func_00135A10` |
| `0x00157DF0` | `D3D_SetPushBufferSize` | 22 | 1: `_func_00137690` |
| `0x00157E10` | `Direct3D_CreateDevice` | 164 | 1: `_func_00137690` |

## Graphics helpers (`XGRPH`): 28 of 670

| Address | Name | Bytes | Called from |
|---|---|---|---|
| `0x001649C8` | `XGSetTextureHeader` | 42 | 5: `_func_00089440`, `_func_00097740`, `_func_00097900`, ... |
| `0x00165A09` | `XGSwizzleRect` | 1,873 | 3: `_func_000972F0`, `_func_00135280`, `_func_001373A0` |
| `0x0015CBDC` | - | 10 | 2: `_func_00089220`, `_func_0013E140` |
| `0x0016072D` | - | 53 | 2: `_func_00089220`, `_func_0013E310` |
| `0x00164770` | - | 52 | 2: `_func_00089220`, `_func_0013DE00` |
| `0x001649F2` | `XGSetVertexBufferHeader` | 24 | 2: `_func_00132210`, `_func_00132890` |
| `0x00164A0A` | - | 33 | 2: `_func_00135280`, `_func_001356B0` |
| `0x00165197` | - | 124 | 2: `_func_00133CF0`, `_func_00135860` |
| `0x001607BE` | - | 19 | 1: `_func_00148FA2` |
| `0x00162E36` | - | 21 | 1: `_func_00148FA2` |
| `0x001647DD` | - | 415 | 1: `_func_00147E12@12` |
| `0x00165153` | `XGIsSwizzledFormat` | 68 | 1: `_func_000972F0` |
| `0x00166898` | - | 7 | 1: `_func_00148FA2` |
| `0x00166A19` | - | 7 | 1: `_func_00148FA2` |
| `0x00168DED` | - | 11 | 1: `_func_00148FA2` |
| `0x00168DF8` | - | 29 | 1: `_func_00148FA2` |
| `0x00168E15` | - | 22 | 1: `_func_00148FA2` |
| `0x00169900` | - | 11 | 1: `_func_00148FA2` |
| `0x0016AD3D` | - | 18 | 1: `_func_00148FA2` |
| `0x0016B8EC` | - | 193 | 1: `_func_00148FA2` |
| `0x00173EF4` | - | 116 | 1: `_func_00148FA2` |
| `0x00177323` | - | 22 | 1: `_func_00148FA2` |
| `0x00177CCE` | - | 28 | 1: `_func_00148FA2` |
| `0x001783FA` | - | 5 | 1: `_func_00148FA2` |
| `0x0017A01F` | - | 7 | 1: `_func_00148FA2` |
| `0x0017A10A` | - | 15 | 1: `_func_00148FA2` |
| `0x0017A231` | - | 18 | 1: `_func_00148FA2` |
| `0x0017A2BE` | - | 61 | 1: `_func_00148FA2` |

## Video player (`XMV`): 8 of 69

| Address | Name | Bytes | Called from |
|---|---|---|---|
| `0x0017E575` | - | 28 | 2: `_func_0013B4B0`, `_func_0013B7E0` |
| `0x0017E591` | - | 71 | 2: `_func_0013B440`, `_func_0013B4B0` |
| `0x0017E7A8` | - | 31 | 2: `_func_0013B440`, `_func_0013B4B0` |
| `0x0017DF4D` | - | 557 | 1: `_func_0013B7E0` |
| `0x0017E491` | - | 228 | 1: `_func_0013B7E0` |
| `0x0017E629` | - | 383 | 1: `_func_0013B7E0` |
| `0x0017E7C7` | - | 17 | 1: `_func_0013B7E0` |
| `0x0017E7D8` | - | 1,661 | 1: `_func_0013B7E0` |

## Direct3D extras (`D3DX`): 1 of 119

| Address | Name | Bytes | Called from |
|---|---|---|---|
| `0x001A5E47` | - | 297 | 1: `_func_00138650` |

## DirectSound (`DSOUND`): 34 of 421

| Address | Name | Bytes | Called from |
|---|---|---|---|
| `0x001AF961` | `IDirectSoundBuffer_SetVolume` | 28 | 4: `_func_0013A120`, `_func_0013A1B0`, `_func_0013A4F0`, ... |
| `0x001AF97D` | `IDirectSoundBuffer_Play` | 36 | 3: `_func_0013A1B0`, `_func_0013AA30`, `_func_0013AAC0` |
| `0x001AFA11` | `IDirectSoundStream_SetVolume` | 15 | 3: `_func_00139460`, `_func_0013B440`, `_func_0013B4B0` |
| `0x001B0346` | `IDirectSoundBuffer_SetFrequency` | 28 | 3: `_func_0013A4F0`, `_func_0013A700`, `_func_0013A960` |
| `0x001AEBB6` | - | 5 | 2: `_func_00139200`, `_func_0013A1B0` |
| `0x001AF9A1` | `IDirectSoundBuffer_Stop` | 24 | 2: `_func_0013A470`, `_func_0013AAC0` |
| `0x001AF9D9` | `IDirectSoundBuffer_GetStatus` | 28 | 2: `_func_00139C70`, `_func_0013AE30` |
| `0x001AFA38` | `DirectSoundDoWork` | 41 | 2: `_func_0013AE30`, `_func_0013B7E0` |
| `0x001B0362` | `IDirectSoundBuffer_SetMixBins` | 28 | 2: `_func_0013A1B0`, `_func_0013AC60` |
| `0x001B04BC` | `IDirectSoundStream_SetMixBins` | 5 | 2: `_func_0013B440`, `_func_0013B4B0` |
| `0x001B12C7` | `IDirectSound_CreateSoundBuffer` | 36 | 2: `_func_00139CD0`, `_func_0013A1B0` |
| `0x001AEB37` | `IDirectSoundBuffer_Release` | 22 | 1: `_func_0013A470` |
| `0x001AEB4D` | `DirectSoundUseFullHRTF` | 31 | 1: `_func_00139D80` |
| `0x001AF922` | `IDirectSound_DownloadEffectsImage` | 39 | 1: `_func_00139D80` |
| `0x001AF9B9` | `IDirectSoundBuffer_SetLoopRegion` | 32 | 1: `_func_0013A1B0` |
| `0x001AF9F5` | `IDirectSoundBuffer_SetCurrentPosition` | 28 | 1: `_func_0013A1B0` |
| `0x001AFFC1` | - | 27 | 1: `_func_001480AA` |
| `0x001B037E` | `IDirectSoundBuffer_SetMaxDistance` | 36 | 1: `_func_0013A1B0` |
| `0x001B03A2` | `IDirectSoundBuffer_SetMinDistance` | 36 | 1: `_func_0013A1B0` |
| `0x001B03C6` | `IDirectSoundBuffer_SetPosition` | 53 | 1: `_func_0013A4F0` |
| `0x001B03FB` | `IDirectSoundBuffer_SetVelocity` | 53 | 1: `_func_0013A4F0` |
| `0x001B0430` | `IDirectSoundBuffer_SetDistanceFactor` | 36 | 1: `_func_0013A1B0` |
| `0x001B0454` | `IDirectSoundBuffer_SetDopplerFactor` | 36 | 1: `_func_0013A1B0` |
| `0x001B0478` | `IDirectSoundBuffer_SetRolloffCurve` | 36 | 1: `_func_0013A1B0` |
| `0x001B049C` | `IDirectSoundBuffer_SetPlayRegion` | 32 | 1: `_func_0013A1B0` |
| `0x001B0A8E` | `IDirectSoundBuffer_SetFormat` | 28 | 1: `_func_0013A1B0` |
| `0x001B0AAA` | `IDirectSoundBuffer_SetBufferData` | 32 | 1: `_func_0013A1B0` |
| `0x001B0FA1` | `IDirectSound_CommitDeferredSettings` | 24 | 1: `_func_0013AE30` |
| `0x001B12EB` | `IDirectSound_SetDistanceFactor` | 36 | 1: `_func_00139D80` |
| `0x001B130F` | `IDirectSound_SetRolloffFactor` | 36 | 1: `_func_00139D80` |
| `0x001B1333` | `IDirectSound_SetI3DL2Listener` | 32 | 1: `_func_00139D80` |
| `0x001B14F9` | `DirectSoundCreate` | 71 | 1: `_func_00139D80` |
| `0x001B1540` | `DirectSoundCreateStream` | 87 | 1: `_func_00139200` |
| `0x001B2EDB` | - | 27 | 1: `_func_001480AA` |

## Controllers and memory cards (`XPP`): 8 of 195

| Address | Name | Bytes | Called from |
|---|---|---|---|
| `0x001CD102` | `XInputOpen` | 86 | 2: `_func_0013C9A0`, `_func_0013CA40` |
| `0x001CD164` | `XInputGetCapabilities` | 472 | 2: `_func_0013C9A0`, `_func_0013CA40` |
| `0x001CD158` | `XInputClose` | 12 | 1: `_func_0013CA40` |
| `0x001CD33C` | `XInputGetState` | 115 | 1: `_func_0013CA40` |
| `0x001CD3AF` | `XInputSetState` | 51 | 1: `_func_0013CB60` |
| `0x001CD404` | - | 5 | 1: `_func_0013CC50` |
| `0x001CD409` | `XGetDevices` | 34 | 1: `_func_0013C9A0` |
| `0x001CD42B` | `XGetDeviceChanges` | 109 | 1: `_func_0013CA40` |

## Other functions it named

| Address | Name | In |
|---|---|---|
| `0x00109A27` | `XLaunchNewImageA` | the game's program: matches |
| `0x00109BBE` | `CreateEventA` | the game's program: matches |
| `0x00109C1F` | `SetEvent` | the game's program: matches |
| `0x00109C3F` | `ResetEvent` | the game's program: matches |
| `0x00109E07` | `XapiSelectCachePartition` | the game's program: matches |
| `0x0010A052` | `XMountUtilityDrive` | the game's program: matches |
| `0x0010A1F6` | `mainXapiStartup` | the game's program: matches |
| `0x0010A26A` | `mainCRTStartup` | the game's program: matches |
| `0x0010AA7B` | `GetLastError` | the game's program: matches |
| `0x0010AAA3` | `SetLastError` | the game's program: matches |
| `0x0010AAD1` | `XapiSetLastNTError` | the game's program: matches |
| `0x0010AAE8` | `GetOverlappedResult` | the game's program: matches |
| `0x0010AB4D` | `XapiFormatObjectAttributes` | the game's program: matches |
| `0x0010ADBC` | `XapiMapLetterToDirectory` | the game's program: matches |
| `0x0010B145` | `XapiBootToDash` | the game's program: matches |
| `0x0010B1BB` | `XapiInitProcess` | the game's program: matches |
| `0x0010B64E` | `_cinit` | the game's program: matches |
| `0x0010B6A6` | `_rtinit` | the game's program: matches |
| `0x0010B816` | `XapiCallThreadNotifyRoutines` | the game's program: matches |
| `0x0010B84E` | `SetThreadPriority` | the game's program: matches |
| `0x0010B8A0` | `RaiseException` | the game's program: matches |
| `0x0010B908` | `XRegisterThreadNotifyRoutine` | the game's program: matches |
| `0x0010B951` | `UnhandledExceptionFilter` | the game's program: matches |
| `0x0010B98D` | `XapiThreadStartup` | the game's program: matches |
| `0x0010BA25` | `CreateThread` | the game's program: assembly |
| `0x0010C5B6` | `XGetSectionSize` | the game's program: matches |
| `0x0010EB3C` | `XAutoPowerDownResetTimer` | the game's program: matches |
| `0x0010EF64` | `XCalculateSignatureBegin` | the game's program: matches |
| `0x00147220` | `QueryPerformanceCounter` | the game's program: assembly |
| `0x00147C02` | `OutputDebugStringA` | the game's program: assembly |
| `0x00147E12` | `XGWriteSurfaceOrTextureToXPR` | the game's program: matches |
| `0x001496E0` | `D3DDevice_SetRenderStateNotInline` | `D3D` |
| `0x00149740` | `D3DDevice_GetViewportOffsetAndScale` | `D3D` |
| `0x00149870` | `D3D_UpdateProjectionViewportTransform` | `D3D` |
| `0x0014A120` | `D3DDevice_SetTextureStageStateNotInline` | `D3D` |
| `0x0014A4D0` | `D3D_CommonSetDebugRegisters` | `D3D` |
| `0x0014A5A0` | `D3D_CommonSetMultiSampleModeAndScale` | `D3D` |
| `0x0014AD90` | `D3DDevice_GetDeviceCaps` | `D3D` |
| `0x0014AFA0` | `D3DDevice_SetFlickerFilter` | `D3D` |
| `0x0014AFF0` | `D3DDevice_SetSoftDisplayFilter` | `D3D` |
| `0x0014BE00` | `D3DDevice_IsBusy` | `D3D` |
| `0x0014BE30` | `D3DDevice_GetDisplayFieldStatus` | `D3D` |
| `0x0014BE70` | `D3D_SetTileNoWait` | `D3D` |
| `0x0014CC40` | `D3DDevice_SetVertexShaderConstantNotInlineFast` | `D3D` |
| `0x0014CDF0` | `D3DDevice_LoadVertexShader` | `D3D` |
| `0x0014CE50` | `D3DDevice_SelectVertexShader` | `D3D` |
| `0x0014DE20` | `D3D_DestroyResource` | `D3D` |
| `0x0014DF40` | `D3DResource_AddRef` | `D3D` |
| `0x0014DFD0` | `D3DResource_GetType` | `D3D` |
| `0x0014F860` | `CDevice_KickOff` | `D3D` |
| `0x0014F980` | `D3D_SetFence` | `D3D` |
| `0x0014FA40` | `D3D_BlockOnTime` | `D3D` |
| `0x0014FBB0` | `D3D_MakeRequestedSpace_8` | `D3D` |
| `0x0014FCF0` | `D3DDevice_MakeSpace` | `D3D` |
| `0x0014FD00` | `D3DDevice_BeginStateBig` | `D3D` |
| `0x0014FD50` | `D3D_KickOffAndWaitForIdle` | `D3D` |
| `0x0014FD70` | `D3D_BlockOnResource` | `D3D` |
| `0x00150AD0` | `CDevice_FreeFrameBuffers` | `D3D` |
| `0x00150C00` | `CDevice_InitializeFrameBuffers` | `D3D` |
| `0x00151C40` | `Get2DSurfaceDesc` | `D3D` |
| `0x00151F30` | `Lock2DSurface` | `D3D` |
| `0x00152205` | `CMiniport_GetDisplayCapabilities` | `D3D` |
| `0x00152510` | `CMiniport_IsFlipPending` | `D3D` |
| `0x00153292` | `CMiniport_CreateCtxDmaObject` | `D3D` |
| `0x001535A4` | `CMiniport_InitHardware` | `D3D` |
| `0x00153C20` | `D3D_LazySetPointParams` | `D3D` |
| `0x00155260` | `CDevice_SetStateVB` | `D3D` |
| `0x00155400` | `CDevice_SetStateUP` | `D3D` |
| `0x0016615A` | `XGUnswizzleRect` | `XGRPH` |
| `0x001AE90C` | `DSound_CRefCount_AddRef` | `DSOUND` |
| `0x001AE92A` | `DSound_CRefCount_Release` | `DSOUND` |
| `0x001AEA95` | `DirectSoundEnterCriticalSection` | `DSOUND` |
| `0x001AEB21` | `IDirectSound_Release` | `DSOUND` |
| `0x001AEB6C` | `XAudioCalculatePitch` | `DSOUND` |
| `0x001AEC34` | `CDirectSound_DownloadEffectsImage` | `DSOUND` |
| `0x001AEC98` | `CDirectSound_SynchPlayback` | `DSOUND` |
| `0x001AECE5` | `CDirectSound_DoWork` | `DSOUND` |
| `0x001AEDD1` | `CDirectSoundVoice_SetPitch` | `DSOUND` |
| `0x001AEDEA` | `CDirectSoundVoice_SetVolume` | `DSOUND` |
| `0x001AEE06` | `CDirectSoundVoice_SetHeadroom` | `DSOUND` |
| `0x001AEE29` | `CDirectSoundVoice_CommitDeferredSettings` | `DSOUND` |
| `0x001AEFD3` | `CDirectSoundBuffer_Play` | `DSOUND` |
| `0x001AF024` | `CDirectSoundBuffer_Stop` | `DSOUND` |
| `0x001AF073` | `CDirectSoundBuffer_GetStatus` | `DSOUND` |
| `0x001AF0C4` | `CDirectSoundBuffer_SetLoopRegion` | `DSOUND` |
| `0x001AF149` | `CDirectSoundBuffer_SetCurrentPosition` | `DSOUND` |
| `0x001AF1D8` | `CDirectSoundStream_AddRef` | `DSOUND` |
| `0x001AF3BD` | `CDirectSoundStream_Process` | `DSOUND` |
| `0x001AF434` | `CDirectSoundStream_Pause` | `DSOUND` |
| `0x001AF485` | `CDirectSoundStream_FlushEx` | `DSOUND` |
| `0x001AF4EF` | `CDirectSound3DCalculator_GetVoiceData` | `DSOUND` |
| `0x001AF830` | `CDirectSoundBuffer_SetVolume` | `DSOUND` |
| `0x001AF87E` | `CDirectSoundStream_SetVolume` | `DSOUND` |
| `0x001AF8D0` | `CDirectSoundStream_SetHeadroom` | `DSOUND` |
| `0x001AF949` | `IDirectSound_SynchPlayback` | `DSOUND` |
| `0x001AFA20` | `IDirectSoundStream_FlushEx` | `DSOUND` |
| `0x001AFCF6` | `CDirectSoundVoice_SetFrequency` | `DSOUND` |
| `0x001AFD1A` | `CDirectSoundVoice_SetMixBins` | `DSOUND` |
| `0x001AFD37` | `CDirectSoundVoice_SetMaxDistance` | `DSOUND` |
| `0x001AFD6A` | `CDirectSoundVoice_SetMinDistance` | `DSOUND` |
| `0x001AFD9D` | `CDirectSoundVoice_SetPosition` | `DSOUND` |
| `0x001AFDEF` | `CDirectSoundVoice_SetVelocity` | `DSOUND` |
| `0x001AFE41` | `CDirectSoundVoice_SetDistanceFactor` | `DSOUND` |
| `0x001AFE74` | `CDirectSoundVoice_SetDopplerFactor` | `DSOUND` |
| `0x001AFEA7` | `CDirectSoundVoice_SetRolloffCurve` | `DSOUND` |
| `0x001AFF41` | `CDirectSoundBuffer_SetPlayRegion` | `DSOUND` |
| `0x001AFFDC` | `CDirectSoundBuffer_SetFrequency` | `DSOUND` |
| `0x001B002A` | `CDirectSoundBuffer_SetMixBins` | `DSOUND` |
| `0x001B0078` | `CDirectSoundBuffer_SetMaxDistance` | `DSOUND` |
| `0x001B00CE` | `CDirectSoundBuffer_SetMinDistance` | `DSOUND` |
| `0x001B0124` | `CDirectSoundBuffer_SetPosition` | `DSOUND` |
| `0x001B018B` | `CDirectSoundBuffer_SetVelocity` | `DSOUND` |
| `0x001B01F2` | `CDirectSoundBuffer_SetDistanceFactor` | `DSOUND` |
| `0x001B0248` | `CDirectSoundBuffer_SetDopplerFactor` | `DSOUND` |
| `0x001B029E` | `CDirectSoundBuffer_SetRolloffCurve` | `DSOUND` |
| `0x001B02F4` | `CDirectSoundStream_SetMixBins` | `DSOUND` |
| `0x001B065D` | `CDirectSoundVoice_SetFormat` | `DSOUND` |
| `0x001B06A1` | `CDirectSoundBufferSettings_SetBufferData` | `DSOUND` |
| `0x001B072D` | `CDirectSoundBuffer_SetBufferData` | `DSOUND` |
| `0x001B07DB` | `CDirectSoundStream_Constructor` | `DSOUND` |
| `0x001B0800` | `CDirectSound3DCalculator_Calculate3D` | `DSOUND` |
| `0x001B0A40` | `CDirectSoundBuffer_SetFormat` | `DSOUND` |
| `0x001B0B75` | `CDirectSound_CommitDeferredSettings` | `DSOUND` |
| `0x001B0FB9` | `CDirectSound_CreateSoundBuffer` | `DSOUND` |
| `0x001B1055` | `CDirectSound_CreateSoundStream` | `DSOUND` |
| `0x001B10E6` | `CDirectSound_SetDistanceFactor` | `DSOUND` |
| `0x001B1145` | `CDirectSound_SetRolloffFactor` | `DSOUND` |
| `0x001B11A4` | `CDirectSound_SetI3DL2Listener` | `DSOUND` |
| `0x001B1597` | `DSound_CMemoryManager_PoolAlloc` | `DSOUND` |
| `0x001B16F9` | `XAudioCreateAdpcmFormat` | `DSOUND` |
| `0x001B1E0F` | `CFullHRTFSource_GetCenterVolume` | `DSOUND` |
| `0x001B2046` | `CHRTFSource_SetFullHRTF5Channel` | `DSOUND` |
| `0x001B2A24` | `CMcpxAPU_ServiceDeferredCommandsLow` | `DSOUND` |
| `0x001B2AED` | `CMcpxAPU_SetMixBinHeadroom` | `DSOUND` |
| `0x001B2B6A` | `CMcpxAPU_SynchPlayback` | `DSOUND` |
| `0x001B3346` | `CMcpxStream_Stop` | `DSOUND` |
| `0x001B33B8` | `CMcpxStream_GetStatus` | `DSOUND` |
| `0x001B37F7` | `CMcpxStream_Stop_Ex` | `DSOUND` |
| `0x001B3935` | `CMcpxStream_Discontinuity` | `DSOUND` |
| `0x001B3A25` | `CMcpxStream_Flush` | `DSOUND` |
| `0x001B3E9B` | `CMcpxStream_Pause` | `DSOUND` |
| `0x001B5288` | `CMcpxVoiceClient_SetFilter` | `DSOUND` |
| `0x001B560C` | `CMcpxVoiceClient_SetMixBins` | `DSOUND` |
| `0x001B56CD` | `CMcpxVoiceClient_SetVolume` | `DSOUND` |
| `0x001B5765` | `CMcpxVoiceClient_SetPitch` | `DSOUND` |
| `0x001B5A1B` | `CMcpxVoiceClient_Commit3dSettings` | `DSOUND` |
| `0x001B613B` | `CMcpxBuffer_Pause` | `DSOUND` |
| `0x001B61AE` | `CMcpxBuffer_GetStatus` | `DSOUND` |
| `0x001B61F0` | `CMcpxBuffer_GetCurrentPosition` | `DSOUND` |
| `0x001B65FA` | `CMcpxBuffer_Play` | `DSOUND` |
| `0x001B6713` | `CMcpxBuffer_Stop` | `DSOUND` |
| `0x001B67A3` | `CMcpxBuffer_SetCurrentPosition` | `DSOUND` |
| `0x001B68BD` | `CMcpxBuffer_SetBufferData` | `DSOUND` |
| `0x001CC324` | `g_DeviceTypeInfoTableBegin` | `XPP` |
| `0x001CC663` | `XInitDevices` | `XPP` |
| `0x001CC759` | `IUsbInit_GetMaxDeviceTypeCount` | `XPP` |
| `0x001CD498` | `GetTypeInformation_8` | `XPP` |
| `0x001CD4CF` | `GetTypeInformation_4` | `XPP` |
| `0x001CDCC5` | `XID_fCloseDevice` | `XPP` |
