/* 143b1b540 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b1b540(void)

{
  ushort uVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_R12;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  if ((sRam000000014926a612 != 0) && (lRam000000014926a608 != 0)) {
    FreeGameMemory();
  }
  lVar8 = lRam000000014926a5d8;
  if (uRam000000014926a5e2 != 0) {
    uVar3 = (ulonglong)uRam000000014926a5e2;
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x22 + lVar11) != 0) && (*(longlong *)(lVar8 + 0x18 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x28;
    } while (uVar3 * 0x28 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if ((sRam000000014926a5ca != 0) && (lRam000000014926a5c0 != 0)) {
    FreeGameMemory();
  }
  lVar8 = lRam000000014926a5a8;
  if (uRam000000014926a5b2 != 0) {
    uVar3 = (ulonglong)uRam000000014926a5b2;
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x2a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x20 + lVar11) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x30;
    } while (uVar3 * 0x30 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if ((sRam000000014926a59a != 0) && (lRam000000014926a590 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014926a582 != 0) && (lRam000000014926a578 != 0)) {
    FreeGameMemory();
  }
  lVar8 = lRam000000014926a560;
  if (uRam000000014926a56a != 0) {
    lVar12 = (ulonglong)uRam000000014926a56a * 0x20 + lRam000000014926a560;
    lVar11 = lRam000000014926a560;
    do {
      uVar1 = *(ushort *)(lVar11 + 0x1a);
      if (uVar1 != 0) {
        lVar7 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          if ((*(short *)(lVar7 + 0x12 + lVar10) != 0) && (*(longlong *)(lVar7 + 8 + lVar10) != 0))
          {
            FreeGameMemory();
          }
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar10);
        if (lVar7 != 0) {
          FreeGameMemory(lVar7);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != lVar12);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  lVar8 = lRam000000014926a548;
  if ((ulonglong)uRam000000014926a552 != 0) {
    lVar12 = (ulonglong)uRam000000014926a552 * 0x38 + lRam000000014926a548;
    lVar11 = lRam000000014926a548;
    do {
      lVar7 = *(longlong *)(lVar11 + 0x30);
      if ((ulonglong)*(uint *)(lVar11 + 0x2c) != 0) {
        lVar10 = (ulonglong)*(uint *)(lVar11 + 0x2c) * 0xf0;
        lVar7 = lVar7 + 0x10;
        do {
          FUN_1454952f0(lVar7);
          lVar7 = lVar7 + 0xf0;
          lVar10 = lVar10 + -0xf0;
        } while (lVar10 != 0);
        lVar7 = *(longlong *)(lVar11 + 0x30);
      }
      *(undefined4 *)(lVar11 + 0x2c) = 0;
      if (lVar7 != 0) {
        FreeGameMemory(lVar7);
      }
      *(undefined4 *)(lVar11 + 0x28) = 0;
      *(undefined8 *)(lVar11 + 0x30) = 0;
      *(undefined4 *)(lVar11 + 0x1c) = 0;
      if (*(longlong *)(lVar11 + 0x20) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar11 + 0x18) = 0;
      *(undefined8 *)(lVar11 + 0x20) = 0;
      *(undefined4 *)(lVar11 + 0xc) = 0;
      if (*(longlong *)(lVar11 + 0x10) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar11 + 8) = 0;
      *(undefined8 *)(lVar11 + 0x10) = 0;
      lVar11 = lVar11 + 0x38;
    } while (lVar11 != lVar12);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  lVar8 = lRam000000014926a530;
  if (uRam000000014926a53a != 0) {
    uVar3 = (ulonglong)uRam000000014926a53a;
    lVar11 = 8;
    do {
      FUN_143b1be90(lVar8 + lVar11);
      lVar12 = uVar3 * -0x48 + 0x48 + lVar11;
      lVar11 = lVar11 + 0x48;
    } while (lVar12 != 8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if ((sRam000000014926a522 != 0) && (lRam000000014926a518 != 0)) {
    FreeGameMemory();
  }
  lVar8 = lRam000000014926a500;
  if (uRam000000014926a50a != 0) {
    uVar3 = (ulonglong)uRam000000014926a50a;
    lVar11 = 8;
    do {
      FUN_143b1bf20(lVar8 + lVar11);
      lVar12 = uVar3 * -0x48 + 0x48 + lVar11;
      lVar11 = lVar11 + 0x48;
    } while (lVar12 != 8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  if ((sRam000000014926a4f2 != 0) && (lRam000000014926a4e8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014926a4da != 0) && (lRam000000014926a4d0 != 0)) {
    FreeGameMemory();
  }
  uVar3 = uRam000000014926a4b8;
  uVar6 = (ulonglong)uRam000000014926a4c2;
  if (uVar6 != 0) {
    lVar8 = 0;
    do {
      FUN_143b1bf80(uVar3 + lVar8);
      lVar8 = lVar8 + 0xa8;
    } while (uVar6 * 0xa8 != lVar8);
    if (uVar3 != 0) {
      if (uVar3 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar4 = plRam000000014aad45b0;
        lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar8 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar8 + 0x13a8) = plVar4;
          plVar9 = plVar4;
        }
        cVar5 = (**(code **)(*plVar9 + 200))(plVar9,uVar3);
        if (cVar5 != '\0') {
          if (uVar3 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar3 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3)) &&
           ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3))
           )) {
          FUN_14005a140(auStack_c0 + 0x98);
          for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
            cVar5 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar3);
            if (cVar5 != '\0') {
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
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      return;
    }
  }
  return;
}

