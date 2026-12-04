/* 1424a3750 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1424a3750(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong *plVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *unaff_RSI;
  longlong *plVar11;
  longlong *unaff_R12;
  longlong lVar12;
  longlong lVar13;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar9 = 0;
    do {
      puVar4 = *(undefined8 **)(*(longlong *)(param_2 + 8) + 8 + lVar9);
      if (puVar4 != (undefined8 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar9 = lVar9 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar9);
  }
  if ((*(short *)(param_2 + 0xd2) != 0) && (*(longlong *)(param_2 + 200) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0xba);
  if (uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0xb0);
    lVar13 = lVar9;
    do {
      lVar10 = *(longlong *)(lVar13 + 0x18);
      uVar3 = *(uint *)(lVar13 + 0x14);
      if ((ulonglong)uVar3 != 0) {
        lVar12 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar10 + lVar12));
          lVar12 = lVar12 + 0x10;
        } while ((ulonglong)uVar3 * 0x10 != lVar12);
        lVar10 = *(longlong *)(lVar13 + 0x18);
      }
      *(undefined4 *)(lVar13 + 0x14) = 0;
      if (lVar10 != 0) {
        FreeGameMemory(lVar10);
      }
      *(undefined4 *)(lVar13 + 0x10) = 0;
      *(undefined8 *)(lVar13 + 0x18) = 0;
      lVar13 = lVar13 + 0x20;
    } while (lVar13 != (ulonglong)uVar1 * 0x20 + lVar9);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0xa2);
  if (uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0x98);
    lVar13 = lVar9;
    do {
      lVar10 = *(longlong *)(lVar13 + 0x18);
      uVar3 = *(uint *)(lVar13 + 0x14);
      if ((ulonglong)uVar3 != 0) {
        lVar12 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar10 + lVar12));
          lVar12 = lVar12 + 0x10;
        } while ((ulonglong)uVar3 * 0x10 != lVar12);
        lVar10 = *(longlong *)(lVar13 + 0x18);
      }
      *(undefined4 *)(lVar13 + 0x14) = 0;
      if (lVar10 != 0) {
        FreeGameMemory(lVar10);
      }
      *(undefined4 *)(lVar13 + 0x10) = 0;
      *(undefined8 *)(lVar13 + 0x18) = 0;
      lVar13 = lVar13 + 0x20;
    } while (lVar13 != (ulonglong)uVar1 * 0x20 + lVar9);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x8a);
  if (uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0x80);
    lVar13 = lVar9;
    do {
      lVar10 = *(longlong *)(lVar13 + 0x28);
      uVar3 = *(uint *)(lVar13 + 0x24);
      if ((ulonglong)uVar3 != 0) {
        lVar12 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar10 + lVar12));
          lVar12 = lVar12 + 0x10;
        } while ((ulonglong)uVar3 * 0x10 != lVar12);
        lVar10 = *(longlong *)(lVar13 + 0x28);
      }
      *(undefined4 *)(lVar13 + 0x24) = 0;
      if (lVar10 != 0) {
        FreeGameMemory(lVar10);
      }
      *(undefined4 *)(lVar13 + 0x20) = 0;
      *(undefined8 *)(lVar13 + 0x28) = 0;
      lVar13 = lVar13 + 0x30;
    } while (lVar13 != (ulonglong)((uint)uVar1 * 0x30) + lVar9);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x72);
  if (uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0x68);
    lVar13 = lVar9;
    do {
      lVar10 = *(longlong *)(lVar13 + 0x28);
      uVar3 = *(uint *)(lVar13 + 0x24);
      if ((ulonglong)uVar3 != 0) {
        lVar12 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar10 + lVar12));
          lVar12 = lVar12 + 0x10;
        } while ((ulonglong)uVar3 * 0x10 != lVar12);
        lVar10 = *(longlong *)(lVar13 + 0x28);
      }
      *(undefined4 *)(lVar13 + 0x24) = 0;
      if (lVar10 != 0) {
        FreeGameMemory(lVar10);
      }
      *(undefined4 *)(lVar13 + 0x20) = 0;
      *(undefined8 *)(lVar13 + 0x28) = 0;
      lVar13 = lVar13 + 0x30;
    } while (lVar13 != (ulonglong)((uint)uVar1 * 0x30) + lVar9);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x5a);
  if ((ulonglong)uVar1 != 0) {
    lVar9 = *(longlong *)(param_2 + 0x50);
    lVar13 = lVar9;
    do {
      uVar2 = *(ushort *)(lVar13 + 0x22);
      if (uVar2 != 0) {
        lVar10 = *(longlong *)(lVar13 + 0x18);
        lVar12 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar10 + 0x18 + lVar12));
          lVar12 = lVar12 + 0x20;
        } while ((ulonglong)uVar2 * 0x20 != lVar12);
        if (lVar10 != 0) {
          FreeGameMemory(lVar10);
        }
      }
      lVar13 = lVar13 + 0x28;
    } while (lVar13 != lVar9 + (ulonglong)uVar1 * 0x28);
    if (lVar9 != 0) {
      FreeGameMemory(lVar9);
    }
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if (*(short *)(param_2 + 0x2a) != 0) {
    FUN_141ddf240(*(undefined8 *)(param_2 + 0x20));
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar5 = *(ulonglong *)(param_2 + 8), uVar5 == 0)) {
    return;
  }
  if (uVar5 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar7 = plRam000000014aad45b0;
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar11 = *(longlong **)(lVar9 + 0x13a8);
    if (plVar11 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar9 + 0x13a8) = plVar7;
      plVar11 = plVar7;
    }
    cVar8 = (**(code **)(*plVar11 + 200))(plVar11,uVar5);
    if (cVar8 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar11 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
       ) {
      FUN_14005a140(auStack_b8 + 0x90);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar8 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar5);
        if (cVar8 != '\0') {
          FUN_14005a120(auStack_b8 + 0x90);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar5);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_b8 + 0x90);
code_r0x000140003bf4:
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  return;
}

