/* 14409bcc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_14409bcc0(undefined8 param_1,longlong param_2)

{
  ulonglong *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong *puVar11;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar3 = uRam0000000149e4ff10;
  puVar1 = puRam0000000149e4ff08;
  uVar4 = *(byte *)(param_2 + 4) - 4;
  plVar6 = (longlong *)(ulonglong)uVar4;
  if (0x24 < uVar4) {
    return plVar6;
  }
  switch(plVar6) {
  case (longlong *)0x0:
    if ((*(longlong *)(param_2 + 0x18) != 1) &&
       (plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + 0x18 + param_2),
       plVar6 != (longlong *)0x0)) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  case (longlong *)0x1:
    if ((*(longlong *)(param_2 + 0x18) != 1) &&
       (plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + 0x18 + param_2),
       plVar6 != (longlong *)0x0)) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  default:
    return (longlong *)(&UNK_14676451c + *(int *)(&UNK_14676451c + (longlong)plVar6 * 4));
  case (longlong *)0x5:
    lVar10 = *(longlong *)(param_2 + 0x18);
    plVar8 = (longlong *)(param_2 + 0x18 + lVar10);
    plVar6 = (longlong *)
             CONCAT71((int7)((ulonglong)lVar10 >> 8),plVar8 == (longlong *)0x0 || lVar10 == 1);
    if (plVar8 == (longlong *)0x0 || lVar10 == 1) {
      return plVar6;
    }
    goto code_r0x00014504e248;
  case (longlong *)0x6:
    lVar10 = *(longlong *)(param_2 + 0x18);
    plVar8 = (longlong *)(param_2 + 0x18 + lVar10);
    plVar6 = (longlong *)
             CONCAT71((int7)((ulonglong)lVar10 >> 8),plVar8 == (longlong *)0x0 || lVar10 == 1);
    if (plVar8 == (longlong *)0x0 || lVar10 == 1) {
      return plVar6;
    }
code_r0x00014504e248:
    if (plVar8 != (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      plVar5 = plRam000000014aad45b0;
      lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      plVar6 = *(longlong **)(lVar10 + 0x13a8);
      if (plVar6 == (longlong *)0x0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        *(longlong **)(lVar10 + 0x13a8) = plVar5;
        plVar6 = plVar5;
      }
      plVar5 = (longlong *)(**(code **)(*plVar6 + 200))(plVar6,plVar8);
      if ((char)plVar5 != '\0') {
        if (plVar8 == (longlong *)0x0) {
          return plVar5;
        }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar6 = (longlong *)(**(code **)(*plVar6 + 0x10))();
        return plVar6;
      }
      if (((plVar8 < plRam0000000149e1dac0) ||
          (plVar6 = (longlong *)((longlong)plRam0000000149e1dac0 + lRam0000000149e1dac8),
          plVar6 <= plVar8)) &&
         ((plVar8 < plRam0000000149e1dad0 ||
          (plVar6 = (longlong *)((longlong)plRam0000000149e1dad0 + lRam0000000149e1dac8),
          plVar6 <= plVar8)))) {
        FUN_14005a140(&plStack_28);
        do {
          if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
            FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
            UNRECOVERED_JUMPTABLE = (code *)swi(3);
            plVar6 = (longlong *)(*UNRECOVERED_JUMPTABLE)();
            return plVar6;
          }
          cVar2 = (**(code **)(*plStack_28 + 200))(plStack_28,plVar8);
          plVar6 = plStack_28;
          if (cVar2 != '\0') {
            FUN_14005a120(&plStack_28);
            if (plVar6 != (longlong *)0x0) {
              plVar6 = (longlong *)FUN_140093420(plVar6,plVar8);
              return plVar6;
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
    return plVar6;
  case (longlong *)0x7:
    lVar10 = *(longlong *)(param_2 + 0x18);
    plVar6 = (longlong *)(param_2 + 0x18 + lVar10);
    if (plVar6 == (longlong *)0x0 || lVar10 == 1) {
      return (longlong *)
             CONCAT71((int7)((ulonglong)lVar10 >> 8),plVar6 == (longlong *)0x0 || lVar10 == 1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 0x10);
    goto code_r0x00014504df3d;
  case (longlong *)0x9:
    lVar10 = *(longlong *)(param_2 + 0x18);
    plVar6 = (longlong *)(param_2 + 0x18 + lVar10);
    if (plVar6 == (longlong *)0x0 || lVar10 == 1) {
      return (longlong *)
             CONCAT71((int7)((ulonglong)lVar10 >> 8),plVar6 == (longlong *)0x0 || lVar10 == 1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)*plVar6;
    if (UNRECOVERED_JUMPTABLE == FUN_14504e3c0) {
      FUN_14504d230();
      uVar3 = uRam0000000149e4ff10;
      puVar1 = puRam0000000149e4ff08;
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory(plVar6);
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
      return plVar6;
    }
code_r0x00014504df3d:
                    /* WARNING: Could not recover jumptable at 0x00014504df49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar6 = (longlong *)(*UNRECOVERED_JUMPTABLE)(plVar6,1);
    return plVar6;
  case (longlong *)0xb:
    FUN_1402a6b70();
    break;
  case (longlong *)0x13:
    FUN_140d016b0();
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    lVar10 = param_2 + 0x18;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar9 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar9 = lVar9 + -0x18;
        } while (lVar9 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    JumpTo_14504d8c0_140194af0(lVar10);
    *(undefined4 *)(param_2 + 0x10) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  case (longlong *)0x14:
    FUN_140194bd0();
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    lVar10 = param_2 + 0x18;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar9 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar9 = lVar9 + -0x18;
        } while (lVar9 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    JumpTo_14504d8c0_14504d8b0(lVar10);
    *(undefined4 *)(param_2 + 0x10) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  case (longlong *)0x15:
    FUN_1402a6b70();
    break;
  case (longlong *)0x16:
    FUN_14408c2e0();
    goto FUN_14408c4b0;
  case (longlong *)0x17:
    FUN_14408c2e0();
FUN_14408c4b0:
    lVar10 = *(longlong *)(param_2 + 0x18);
    plVar6 = (longlong *)(param_2 + 0x18);
    plVar8 = (longlong *)(lVar10 + 8 + param_2 + 0x10);
    plVar5 = (longlong *)0x0;
    if (lVar10 != 1) {
      plVar5 = plVar8;
    }
    if ((ulonglong)*(uint *)(param_2 + 0x14) != 0) {
      plVar8 = plVar5 + *(uint *)(param_2 + 0x14);
      do {
        uVar3 = uRam0000000149e4ff10;
        puVar1 = puRam0000000149e4ff08;
        plVar7 = (longlong *)(*plVar5 + (longlong)plVar5);
        if (plVar7 != (longlong *)0x0 && *plVar5 != 1) {
          if ((plVar7 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
              plRam0000000149e4ff18 + 0x200000 <= plVar7) {
            FreeGameMemory();
          }
          else if ((ulonglong)uRam0000000149e4ff10 != 0) {
            lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
            puVar11 = puRam0000000149e4ff08;
            do {
              if ((longlong *)*puVar11 == plVar7) {
                *(undefined1 *)(puVar11 + 2) = 0;
                break;
              }
              puVar11 = puVar11 + 3;
              lVar10 = lVar10 + -0x18;
            } while (lVar10 != 0);
            if (0 < (int)uVar3) {
              uVar3 = uVar3 - 1;
              if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar7) {
                lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
                uRam0000000149e4ff10 = uVar3;
              }
            }
          }
        }
        JumpTo_14504d8c0_140194af0(plVar5);
        plVar5 = plVar5 + 1;
      } while (plVar5 != plVar8);
      lVar10 = *plVar6;
      plVar8 = (longlong *)(lVar10 + (longlong)plVar6);
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    if (plVar8 != (longlong *)0x0 && lVar10 != 1) {
      if ((plVar8 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar8) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar8) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar8) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    JumpTo_14504d8c0_140194af0(plVar6);
    *(undefined4 *)(param_2 + 0x10) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + (longlong)plVar6);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  case (longlong *)0x18:
    FUN_1402a6b70();
    break;
  case (longlong *)0x19:
    FUN_1402a6b70();
    break;
  case (longlong *)0x1a:
    uVar3 = *(uint *)(param_2 + 0x14);
    plVar6 = (longlong *)(param_2 + 0x18);
    *(uint *)(param_2 + 0x14) = uVar3 & 0x80000000;
    uVar4 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    if ((int)uVar3 < 0) {
      Call_145177060_1402a6d50(plVar6,0);
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    else {
      plVar8 = (longlong *)(*plVar6 + (longlong)plVar6);
      if (plVar8 != (longlong *)0x0 && *plVar6 != 1) {
        if ((plVar8 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
            plRam0000000149e4ff18 + 0x200000 <= plVar8) {
          FreeGameMemory();
        }
        else if ((ulonglong)uRam0000000149e4ff10 != 0) {
          lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
          puVar11 = puRam0000000149e4ff08;
          do {
            if ((longlong *)*puVar11 == plVar8) {
              *(undefined1 *)(puVar11 + 2) = 0;
              break;
            }
            puVar11 = puVar11 + 3;
            lVar10 = lVar10 + -0x18;
          } while (lVar10 != 0);
          if (0 < (int)uVar4) {
            uVar4 = uVar4 - 1;
            if ((longlong *)puVar1[(ulonglong)uVar4 * 3] == plVar8) {
              lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar4 * 3 + 1];
              uRam0000000149e4ff10 = uVar4;
            }
          }
        }
      }
      JumpTo_14504d8c0_14504d8b0(plVar6);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    lVar10 = param_2 + 0x18;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar9 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar9 = lVar9 + -0x18;
        } while (lVar9 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    JumpTo_14504d8c0_14504d8b0(lVar10);
    *(undefined4 *)(param_2 + 0x10) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  case (longlong *)0x1b:
    FUN_1402a6b70();
    break;
  case (longlong *)0x1c:
    FUN_1402a6b70();
    break;
  case (longlong *)0x1d:
    uVar3 = *(uint *)(param_2 + 0x14);
    plVar6 = (longlong *)(param_2 + 0x18);
    *(uint *)(param_2 + 0x14) = uVar3 & 0x80000000;
    uVar4 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    if ((int)uVar3 < 0) {
      Call_145177060_1402a6d50(plVar6,0);
    }
    else {
      plVar8 = (longlong *)(*plVar6 + (longlong)plVar6);
      if (plVar8 != (longlong *)0x0 && *plVar6 != 1) {
        if ((plVar8 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
            plRam0000000149e4ff18 + 0x200000 <= plVar8) {
          FreeGameMemory();
        }
        else if ((ulonglong)uRam0000000149e4ff10 != 0) {
          lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
          puVar11 = puRam0000000149e4ff08;
          do {
            if ((longlong *)*puVar11 == plVar8) {
              *(undefined1 *)(puVar11 + 2) = 0;
              break;
            }
            puVar11 = puVar11 + 3;
            lVar10 = lVar10 + -0x18;
          } while (lVar10 != 0);
          if (0 < (int)uVar4) {
            uVar4 = uVar4 - 1;
            if ((longlong *)puVar1[(ulonglong)uVar4 * 3] == plVar8) {
              lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar4 * 3 + 1];
              uRam0000000149e4ff10 = uVar4;
            }
          }
        }
      }
      JumpTo_14504d8c0_140194af0(plVar6);
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    plVar8 = (longlong *)(*(longlong *)(param_2 + 0x18) + (longlong)plVar6);
    if (plVar8 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar8 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar8) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar8) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar8) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    JumpTo_14504d8c0_140194af0(plVar6);
    *(undefined4 *)(param_2 + 0x10) = 0;
    uVar3 = uRam0000000149e4ff10;
    puVar1 = puRam0000000149e4ff08;
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + (longlong)plVar6);
    if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
      if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
          plRam0000000149e4ff18 + 0x200000 <= plVar6) {
        FreeGameMemory();
      }
      else if ((ulonglong)uRam0000000149e4ff10 != 0) {
        lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
        puVar11 = puRam0000000149e4ff08;
        do {
          if ((longlong *)*puVar11 == plVar6) {
            *(undefined1 *)(puVar11 + 2) = 0;
            break;
          }
          puVar11 = puVar11 + 3;
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 - 1;
          if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
            lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
            uRam0000000149e4ff10 = uVar3;
          }
        }
      }
    }
    goto code_r0x00014504d8c0;
  case (longlong *)0x1e:
    FUN_1402a6b70();
    break;
  case (longlong *)0x1f:
    FUN_1402a6b70();
    break;
  case (longlong *)0x20:
    FUN_1402a6b70();
    break;
  case (longlong *)0x21:
    FUN_1402a6b70();
    break;
  case (longlong *)0x22:
    FUN_1402a6b70();
    break;
  case (longlong *)0x23:
    FUN_1402a6b70();
    break;
  case (longlong *)0x24:
    FUN_1402a6b70();
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  uVar3 = uRam0000000149e4ff10;
  puVar1 = puRam0000000149e4ff08;
  lVar10 = param_2 + 0x18;
  plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
  if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
    if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
        plRam0000000149e4ff18 + 0x200000 <= plVar6) {
      FreeGameMemory();
    }
    else if ((ulonglong)uRam0000000149e4ff10 != 0) {
      lVar9 = (ulonglong)uRam0000000149e4ff10 * 0x18;
      puVar11 = puRam0000000149e4ff08;
      do {
        if ((longlong *)*puVar11 == plVar6) {
          *(undefined1 *)(puVar11 + 2) = 0;
          break;
        }
        puVar11 = puVar11 + 3;
        lVar9 = lVar9 + -0x18;
      } while (lVar9 != 0);
      if (0 < (int)uVar3) {
        uVar3 = uVar3 - 1;
        if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
          lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
          uRam0000000149e4ff10 = uVar3;
        }
      }
    }
  }
  JumpTo_14504d8c0_140194af0(lVar10);
  *(undefined4 *)(param_2 + 0x10) = 0;
  uVar3 = uRam0000000149e4ff10;
  puVar1 = puRam0000000149e4ff08;
  plVar6 = (longlong *)(*(longlong *)(param_2 + 0x18) + lVar10);
  if (plVar6 != (longlong *)0x0 && *(longlong *)(param_2 + 0x18) != 1) {
    if ((plVar6 < plRam0000000149e4ff18 || plRam0000000149e4ff18 == (longlong *)0x0) ||
        plRam0000000149e4ff18 + 0x200000 <= plVar6) {
      FreeGameMemory();
    }
    else if ((ulonglong)uRam0000000149e4ff10 != 0) {
      lVar10 = (ulonglong)uRam0000000149e4ff10 * 0x18;
      puVar11 = puRam0000000149e4ff08;
      do {
        if ((longlong *)*puVar11 == plVar6) {
          *(undefined1 *)(puVar11 + 2) = 0;
          break;
        }
        puVar11 = puVar11 + 3;
        lVar10 = lVar10 + -0x18;
      } while (lVar10 != 0);
      if (0 < (int)uVar3) {
        uVar3 = uVar3 - 1;
        if ((longlong *)puVar1[(ulonglong)uVar3 * 3] == plVar6) {
          lRam0000000149e4ff20 = lRam0000000149e4ff20 - puVar1[(ulonglong)uVar3 * 3 + 1];
          uRam0000000149e4ff10 = uVar3;
        }
      }
    }
  }
code_r0x00014504d8c0:
  *(longlong *)(param_2 + 0x18) = 1;
  return (longlong *)(param_2 + 0x18);
}

