/* 142ac9ed0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142ac9ed0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong lVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_R12;
  longlong lVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x14a);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x140);
    lVar11 = lVar8;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x1a);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar3 + 0xc + lVar10) = 0;
          if (*(longlong *)(lVar3 + 0x10 + lVar10) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + 8 + lVar10) = 0;
          *(undefined8 *)(lVar3 + 0x10 + lVar10) = 0;
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x132);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x128);
    lVar11 = lVar8;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x1a);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar3 + 0xc + lVar10) = 0;
          if (*(longlong *)(lVar3 + 0x10 + lVar10) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + 8 + lVar10) = 0;
          *(undefined8 *)(lVar3 + 0x10 + lVar10) = 0;
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x11a);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x110);
    lVar11 = lVar8;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x1a);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar3 + 0xc + lVar10) = 0;
          if (*(longlong *)(lVar3 + 0x10 + lVar10) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + 8 + lVar10) = 0;
          *(undefined8 *)(lVar3 + 0x10 + lVar10) = 0;
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x102);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0xf8);
    lVar11 = lVar8;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x1a);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar3 + 0xc + lVar10) = 0;
          if (*(longlong *)(lVar3 + 0x10 + lVar10) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + 8 + lVar10) = 0;
          *(undefined8 *)(lVar3 + 0x10 + lVar10) = 0;
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0xea);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0xe0);
    lVar11 = lVar8;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x1a);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar3 + 0xc + lVar10) = 0;
          if (*(longlong *)(lVar3 + 0x10 + lVar10) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + 8 + lVar10) = 0;
          *(undefined8 *)(lVar3 + 0x10 + lVar10) = 0;
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0xd2);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 200);
    lVar11 = lVar8;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x1a);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar10 = 0;
        do {
          *(undefined4 *)(lVar3 + 0xc + lVar10) = 0;
          if (*(longlong *)(lVar3 + 0x10 + lVar10) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + 8 + lVar10) = 0;
          *(undefined8 *)(lVar3 + 0x10 + lVar10) = 0;
          lVar10 = lVar10 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar10);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar8);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0xba);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0xb0);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0xa2);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x98);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x8a);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x80);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x72);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x68);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x5a);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x50);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x42);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x38);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x2a);
  if (uVar1 != 0) {
    lVar8 = *(longlong *)(param_2 + 0x20);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar8 + 0x1a + lVar11) != 0) && (*(longlong *)(lVar8 + 0x10 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar11);
    if (lVar8 != 0) {
      FreeGameMemory(lVar8);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (uVar1 != 0) {
    uVar4 = *(ulonglong *)(param_2 + 8);
    lVar8 = 0;
    do {
      if ((*(short *)(uVar4 + 0x1a + lVar8) != 0) && (*(longlong *)(uVar4 + 0x10 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar8);
    if (uVar4 != 0) {
      if (uVar4 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar6 = plRam000000014aad45b0;
        lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar9 = *(longlong **)(lVar8 + 0x13a8);
        if (plVar9 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar8 + 0x13a8) = plVar6;
          plVar9 = plVar6;
        }
        cVar7 = (**(code **)(*plVar9 + 200))(plVar9,uVar4);
        if (cVar7 != '\0') {
          if (uVar4 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar9 + 0x10))();
          return;
        }
        if (((uVar4 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4)) &&
           ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4))
           )) {
          FUN_14005a140(auStack_b8 + 0x90);
          for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
            cVar7 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar4);
            if (cVar7 != '\0') {
              FUN_14005a120(auStack_b8 + 0x90);
              if (unaff_RSI != (longlong *)0x0) {
                FUN_140093420(unaff_RSI,uVar4);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RSI == unaff_R12) break;
          }
          FUN_14005a120(auStack_b8 + 0x90);
code_r0x000140003bf4:
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      return;
    }
  }
  return;
}

