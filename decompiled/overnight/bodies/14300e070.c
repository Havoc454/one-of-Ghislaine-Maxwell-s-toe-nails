/* 14300e070 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14300e070(void)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (uRam0000000147f033a0 != 0) {
    uVar3 = (ulonglong)uRam0000000147f033a0;
    lVar8 = 0;
    do {
      lVar1 = *(longlong *)(lRam0000000147f03398 + 8 + lVar8);
      if (lVar1 != 0) {
        FUN_1459e60c0(*(undefined8 *)(lVar1 + 8),*(undefined2 *)(lVar1 + 0x12));
        FreeGameMemory(lVar1,0x18);
      }
      lVar8 = lVar8 + 0x10;
    } while (uVar3 * 0x10 != lVar8);
  }
  if ((sRam0000000147f033a2 != 0) && (lRam0000000147f03398 != 0)) {
    FreeGameMemory();
  }
  uVar3 = uRam0000000147f03380;
  if (uRam0000000147f0338a != 0) {
    uVar4 = (ulonglong)uRam0000000147f0338a;
    lVar8 = 0;
    do {
      FUN_140164010(*(undefined8 *)(uVar3 + 8 + lVar8));
      lVar8 = lVar8 + 0x18;
    } while (uVar4 * 0x18 != lVar8);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar8 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar8 + 0x13a8) = plVar5;
          plVar7 = plVar5;
        }
        cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar3);
        if (cVar6 != '\0') {
          if (uVar3 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar7 + 0x10))();
          return;
        }
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
           )) {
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
            cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
            plVar7 = plStack_28;
            if (cVar6 != '\0') {
              FUN_14005a120(&plStack_28);
              if (plVar7 != (longlong *)0x0) {
                FUN_140093420(plVar7,uVar3);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (plStack_28 == unaff_RBX) {
              plStack_28 = (longlong *)0x0;
              goto code_r0x000140003bea;
            }
            plStack_28 = (longlong *)plStack_28[1];
          } while( true );
        }
      }
      return;
    }
  }
  return;
}

