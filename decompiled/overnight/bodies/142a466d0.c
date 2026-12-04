/* 142a466d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a466d0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  undefined1 auVar9 [64];
  longlong *plStack_28;
  
  FUN_1459f7720();
  uVar1 = *(ushort *)((longlong)param_2 + 0x32);
  if (uVar1 != 0) {
    uVar2 = param_2[5];
    lVar8 = 0;
    auVar9 = ZEXT864(0);
    do {
      *(undefined2 *)(uVar2 + 0x30 + lVar8) = 0;
      *(undefined1 (*) [16])(uVar2 + 8 + lVar8) = auVar9._0_16_;
      *(undefined8 *)(uVar2 + 0x15 + lVar8) = 0;
      *(undefined2 *)(uVar2 + 0x1d + lVar8) = 1;
      *(undefined1 *)(uVar2 + 0x1f + lVar8) = 0;
      if (*(longlong *)(uVar2 + 0x38 + lVar8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(uVar2 + 0x38 + lVar8) = 0;
      *(undefined4 *)(uVar2 + 0x40 + lVar8) = 0;
      if ((*(short *)(uVar2 + 0x32 + lVar8) != 0) && (*(longlong *)(uVar2 + 0x28 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x48;
    } while ((ulonglong)uVar1 * 0x48 != lVar8);
    if (uVar2 != 0) {
      FreeGameMemory(uVar2);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x1a);
  if (uVar1 != 0) {
    uVar2 = param_2[2];
    uVar6 = uVar2;
    do {
      FUN_142a46830(uVar6);
      if ((*(short *)(uVar6 + 0x52) != 0) && (*(longlong *)(uVar6 + 0x48) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar6 + 0x42) != 0) && (*(longlong *)(uVar6 + 0x38) != 0)) {
        FreeGameMemory();
      }
      uVar6 = uVar6 + 0x60;
    } while (uVar6 != (uint)uVar1 * 0x60 + uVar2);
    if (uVar2 != 0) {
      FreeGameMemory(uVar2);
    }
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar2 = *param_2, uVar2 == 0)) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar4;
      plVar7 = plVar4;
    }
    cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar2);
    if (cVar5 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar7 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar2);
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

