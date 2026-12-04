/* 142a21590 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a21590(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_R12;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  if (*(short *)(param_2 + 0x10) != 0) {
    uVar8 = 0;
    lVar11 = param_2;
    do {
      uVar6 = (ulonglong)*(uint *)(*(longlong *)(lVar11 + 8) + 0xc + uVar8 * 0x18);
      if (uVar6 != 0) {
        lVar12 = *(longlong *)(*(longlong *)(lVar11 + 8) + 0x10 + uVar8 * 0x18);
        lVar10 = 0;
        do {
          puVar2 = *(undefined8 **)(lVar12 + 0x20 + lVar10);
          if (puVar2 != (undefined8 *)0x0) {
            (**(code **)*puVar2)(puVar2,1);
            *(undefined8 *)(lVar12 + 0x20 + lVar10) = 0;
          }
          lVar10 = lVar10 + 0x28;
        } while (uVar6 * 0x28 != lVar10);
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      if ((int)(uint)*(ushort *)(lVar11 + 0x10) <= (int)uVar7) {
        uVar8 = 0;
        lVar11 = 0;
      }
    } while (lVar11 != 0 || (int)uVar8 != 0);
  }
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FUN_1406b9a90();
  }
  *(undefined **)(param_2 + 0x38) = &UNK_146317150;
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x48));
  uVar1 = *(ushort *)(param_2 + 0x32);
  if (uVar1 != 0) {
    lVar11 = *(longlong *)(param_2 + 0x28);
    lVar12 = 0;
    do {
      *(undefined **)(lVar11 + 8 + lVar12) = &UNK_146317150;
      FUN_144fb0750(*(undefined8 *)(lVar11 + 0x18 + lVar12));
      lVar12 = lVar12 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar12);
    if (lVar11 != 0) {
      FreeGameMemory(lVar11);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (uVar1 != 0) {
    uVar8 = *(ulonglong *)(param_2 + 8);
    lVar11 = 8;
    do {
      FUN_142a216f0(uVar8 + lVar11);
      lVar12 = (ulonglong)uVar1 * -0x18 + 0x18 + lVar11;
      lVar11 = lVar11 + 0x18;
    } while (lVar12 != 8);
    if (uVar8 != 0) {
      if (uVar8 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar11 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar11 + 0x13a8) = plVar4;
          plVar9 = plVar4;
        }
        cVar5 = (**(code **)(*plVar9 + 200))(plVar9,uVar8);
        if (cVar5 != '\0') {
          if (uVar8 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar8 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8)) &&
           ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8))
           )) {
          FUN_14005a140(auStack_b8 + 0x90);
          for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
            cVar5 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar8);
            if (cVar5 != '\0') {
              FUN_14005a120(auStack_b8 + 0x90);
              if (unaff_RSI != (longlong *)0x0) {
                FUN_140093420(unaff_RSI,uVar8);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RSI == unaff_R12) break;
          }
          FUN_14005a120(auStack_b8 + 0x90);
code_r0x000140003bf4:
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      return;
    }
  }
  return;
}

