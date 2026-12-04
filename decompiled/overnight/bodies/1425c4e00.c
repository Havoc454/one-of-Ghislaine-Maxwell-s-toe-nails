/* 1425c4e00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1425c4f90(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 auVar3 [12];
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (lRam000000014909ec30 != 0) {
    FUN_141534780();
    lRam000000014909ec30 = 0;
  }
  if (lRam000000014909ec28 != 0) {
    FUN_141534780();
    lRam000000014909ec28 = 0;
  }
  auVar3 = ZEXT812(0);
  auRam00000001490a06f0 = ZEXT1232(auVar3) << 0x20;
  auRam00000001490a0670 = ZEXT1232(auVar3) << 0x20;
  auRam000000014909f880 = ZEXT1232(auVar3) << 0x20;
  auRam000000014909f940 = ZEXT1232(auVar3) << 0x20;
  auRam000000014909f8a0 = auRam000000014909f880;
  auRam000000014909f8c0 = auRam000000014909f880;
  auRam000000014909f8e0 = auRam000000014909f880;
  auRam000000014909f900 = auRam000000014909f880;
  auRam000000014909f920 = auRam000000014909f880;
  auRam000000014909f960 = auRam000000014909f940;
  auRam00000001490a0630 = auRam000000014909f880;
  auRam00000001490a0650 = auRam000000014909f880;
  auRam00000001490a0690 = auRam00000001490a0670;
  auRam00000001490a06b0 = auRam00000001490a0670;
  auRam00000001490a06d0 = auRam00000001490a0670;
  auRam00000001490a0710 = auRam00000001490a06f0;
  if ((sRam000000014909ec22 != 0) && (lRam000000014909ec18 != 0)) {
    FreeGameMemory();
  }
  uVar4 = uRam000000014909ec08;
  if ((sRam000000014909ec12 == 0) || (uRam000000014909ec08 == 0)) {
    return;
  }
  if (uRam000000014909ec08 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar4);
    if (cVar6 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
        plVar7 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar4);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == plStack_20) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

