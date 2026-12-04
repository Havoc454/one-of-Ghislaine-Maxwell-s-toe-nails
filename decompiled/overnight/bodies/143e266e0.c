/* 143e266e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e266e0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong lVar8;
  longlong *unaff_R12;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (uVar1 == 0) {
    return;
  }
  uVar3 = *(ulonglong *)(param_2 + 8);
  uVar10 = uVar3;
  do {
    *(undefined4 *)(uVar10 + 0x5c) = 0;
    if (*(longlong *)(uVar10 + 0x60) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(uVar10 + 0x58) = 0;
    *(undefined8 *)(uVar10 + 0x60) = 0;
    *(undefined4 *)(uVar10 + 0x4c) = 0;
    if (*(longlong *)(uVar10 + 0x50) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(uVar10 + 0x48) = 0;
    *(undefined8 *)(uVar10 + 0x50) = 0;
    *(undefined4 *)(uVar10 + 0x3c) = 0;
    if (*(longlong *)(uVar10 + 0x40) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(uVar10 + 0x38) = 0;
    *(undefined8 *)(uVar10 + 0x40) = 0;
    *(undefined4 *)(uVar10 + 0x2c) = 0;
    if (*(longlong *)(uVar10 + 0x30) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(uVar10 + 0x28) = 0;
    *(undefined8 *)(uVar10 + 0x30) = 0;
    lVar8 = *(longlong *)(uVar10 + 0x20);
    uVar2 = *(uint *)(uVar10 + 0x1c);
    if ((ulonglong)uVar2 != 0) {
      lVar9 = 0;
      do {
        if ((*(short *)(lVar8 + 0x12 + lVar9) != 0) && (*(longlong *)(lVar8 + 8 + lVar9) != 0)) {
          FreeGameMemory();
        }
        lVar9 = lVar9 + 0x18;
      } while ((ulonglong)uVar2 * 0x18 != lVar9);
      lVar8 = *(longlong *)(uVar10 + 0x20);
    }
    *(undefined4 *)(uVar10 + 0x1c) = 0;
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
    *(undefined4 *)(uVar10 + 0x18) = 0;
    *(undefined8 *)(uVar10 + 0x20) = 0;
    lVar8 = *(longlong *)(uVar10 + 0x10);
    uVar2 = *(uint *)(uVar10 + 0xc);
    if ((ulonglong)uVar2 != 0) {
      lVar9 = 0;
      do {
        *(undefined4 *)(lVar8 + 4 + lVar9) = 0;
        if (*(longlong *)(lVar8 + 8 + lVar9) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar8 + lVar9) = 0;
        *(undefined8 *)(lVar8 + 8 + lVar9) = 0;
        lVar9 = lVar9 + 0x10;
      } while ((ulonglong)uVar2 * 0x10 != lVar9);
      lVar8 = *(longlong *)(uVar10 + 0x10);
    }
    *(undefined4 *)(uVar10 + 0xc) = 0;
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
    *(undefined4 *)(uVar10 + 8) = 0;
    *(undefined8 *)(uVar10 + 0x10) = 0;
    uVar10 = uVar10 + 0x80;
  } while (uVar10 != (ulonglong)(uint)uVar1 * 0x80 + uVar3);
  if (uVar3 == 0) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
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
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(auStack_b8 + 0x90);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar6 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar3);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_b8 + 0x90);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_b8 + 0x90);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

