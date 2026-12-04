/* 143b1c3f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b1c3f0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong *unaff_R12;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  if ((*(short *)((longlong)param_2 + 0x15a) != 0) && (param_2[0x2a] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x12a);
  if (uVar1 != 0) {
    uVar3 = param_2[0x24];
    lVar9 = 0;
    do {
      if ((*(short *)(uVar3 + 0x22 + lVar9) != 0) && (*(longlong *)(uVar3 + 0x18 + lVar9) != 0)) {
        FreeGameMemory();
      }
      lVar9 = lVar9 + 0x28;
    } while ((ulonglong)uVar1 * 0x28 != lVar9);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x112) != 0) && (param_2[0x21] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0xfa);
  if (uVar1 != 0) {
    uVar3 = param_2[0x1e];
    lVar9 = 0;
    do {
      if ((*(short *)(uVar3 + 0x2a + lVar9) != 0) && (*(longlong *)(uVar3 + 0x20 + lVar9) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar3 + 0x1a + lVar9) != 0) && (*(longlong *)(uVar3 + 0x10 + lVar9) != 0)) {
        FreeGameMemory();
      }
      lVar9 = lVar9 + 0x30;
    } while ((ulonglong)uVar1 * 0x30 != lVar9);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  if ((*(short *)((longlong)param_2 + 0xe2) != 0) && (param_2[0x1b] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xca) != 0) && (param_2[0x18] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0xb2);
  if (uVar1 != 0) {
    uVar3 = param_2[0x15];
    uVar10 = uVar3;
    do {
      uVar2 = *(ushort *)(uVar10 + 0x1a);
      if (uVar2 != 0) {
        lVar9 = *(longlong *)(uVar10 + 0x10);
        lVar8 = 0;
        do {
          if ((*(short *)(lVar9 + 0x12 + lVar8) != 0) && (*(longlong *)(lVar9 + 8 + lVar8) != 0)) {
            FreeGameMemory();
          }
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar8);
        if (lVar9 != 0) {
          FreeGameMemory(lVar9);
        }
      }
      uVar10 = uVar10 + 0x20;
    } while (uVar10 != (ulonglong)uVar1 * 0x20 + uVar3);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x9a);
  if ((ulonglong)uVar1 != 0) {
    uVar3 = param_2[0x12];
    uVar10 = uVar3;
    do {
      lVar9 = *(longlong *)(uVar10 + 0x30);
      if ((ulonglong)*(uint *)(uVar10 + 0x2c) != 0) {
        lVar8 = (ulonglong)*(uint *)(uVar10 + 0x2c) * 0xf0;
        lVar9 = lVar9 + 0x10;
        do {
          FUN_1454952f0(lVar9);
          lVar9 = lVar9 + 0xf0;
          lVar8 = lVar8 + -0xf0;
        } while (lVar8 != 0);
        lVar9 = *(longlong *)(uVar10 + 0x30);
      }
      *(undefined4 *)(uVar10 + 0x2c) = 0;
      if (lVar9 != 0) {
        FreeGameMemory(lVar9);
      }
      *(undefined4 *)(uVar10 + 0x28) = 0;
      *(undefined8 *)(uVar10 + 0x30) = 0;
      *(undefined4 *)(uVar10 + 0x1c) = 0;
      if (*(longlong *)(uVar10 + 0x20) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar10 + 0x18) = 0;
      *(undefined8 *)(uVar10 + 0x20) = 0;
      *(undefined4 *)(uVar10 + 0xc) = 0;
      if (*(longlong *)(uVar10 + 0x10) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(uVar10 + 8) = 0;
      *(undefined8 *)(uVar10 + 0x10) = 0;
      uVar10 = uVar10 + 0x38;
    } while (uVar10 != (ulonglong)uVar1 * 0x38 + uVar3);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x82);
  if (uVar1 != 0) {
    uVar3 = param_2[0xf];
    lVar9 = 8;
    do {
      FUN_143b1be90(uVar3 + lVar9);
      lVar8 = (ulonglong)uVar1 * -0x48 + 0x48 + lVar9;
      lVar9 = lVar9 + 0x48;
    } while (lVar8 != 8);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x6a) != 0) && (param_2[0xc] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x52);
  if (uVar1 != 0) {
    uVar3 = param_2[9];
    lVar9 = 8;
    do {
      FUN_143b1bf20(uVar3 + lVar9);
      lVar8 = (ulonglong)uVar1 * -0x48 + 0x48 + lVar9;
      lVar9 = lVar9 + 0x48;
    } while (lVar8 != 8);
    if (uVar3 != 0) {
      FreeGameMemory(uVar3);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x3a) != 0) && (param_2[6] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x22) != 0) && (param_2[3] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if ((ulonglong)uVar1 != 0) {
    uVar3 = *param_2;
    lVar9 = 0;
    do {
      FUN_143b1bf80(uVar3 + lVar9);
      lVar9 = lVar9 + 0xa8;
    } while ((ulonglong)uVar1 * 0xa8 != lVar9);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar5 = plRam000000014aad45b0;
        lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar9 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar9 + 0x13a8) = plVar5;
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
          FUN_14005a140(auStack_c0 + 0x98);
          for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
            cVar6 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar3);
            if (cVar6 != '\0') {
              FUN_14005a120(auStack_c0 + 0x98);
              if (unaff_RSI != (longlong *)0x0) {
                FUN_140093420(unaff_RSI,uVar3);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RSI == unaff_R12) break;
          }
          FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      return;
    }
  }
  return;
}

