/* 141f8ed00 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e3a5f3) */
/* WARNING: Removing unreachable block (ram,0x000144e3a5e1) */
/* WARNING: Removing unreachable block (ram,0x000144e3a5cf) */
/* WARNING: Removing unreachable block (ram,0x000144e3a5d8) */
/* WARNING: Removing unreachable block (ram,0x000144e3a5ea) */
/* WARNING: Removing unreachable block (ram,0x000144e3a5c6) */

void FUN_141f8ed00(longlong *param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ulonglong unaff_RBP;
  ulonglong unaff_RDI;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  ushort in_stack_ffffffffffffff98;
  ulonglong in_stack_ffffffffffffffa0;
  undefined1 auStack_58 [24];
  
  lVar11 = *param_1;
  lVar2 = *(longlong *)(lVar11 + 0x150);
  uVar1 = *(ushort *)(lVar11 + 0x18e);
  if (uVar1 != 0) {
    iVar7 = FUN_14003a9d0(*(undefined4 *)(lVar11 + 0x180));
    lVar9 = 0;
    do {
      plVar3 = *(longlong **)(*(longlong *)(lVar11 + 0x158) + lVar9);
      lVar10 = plVar3[5];
      iVar12 = *(int *)(*plVar3 + 8) * iVar7 * 4;
      if (lVar10 != 0) {
        plVar4 = (longlong *)param_2[4];
        pcVar5 = (code *)param_2[5];
        if (plVar4 == (longlong *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xff00;
          (*pcVar5)(lVar10,iVar12,5,1,in_stack_ffffffffffffff98);
        }
        else if (pcVar5 != NoOp_144e89130) {
          if (pcVar5 == FUN_144e3ab20) {
            if (iVar12 != 0) {
              if (*(char *)(plVar4[1] + 0x49) == '\x02') {
                bVar6 = 2;
              }
              else {
                bVar6 = 0;
              }
              if (*(char *)(plVar4[1] + 0x49) == '\x03') {
                bVar6 = 4;
              }
              if (((bVar6 & 3) != 0) || (uVar8 = 0x100, 3 < bVar6)) {
                uVar8 = 0x40;
                if ((bVar6 & 2) == 0) {
                  uVar8 = (uint)(bVar6 < 4) * 0x80 + 0x80;
                }
              }
              lVar10 = *plVar4;
              *(undefined1 *)(lVar10 + 0x121a4) = 1;
              FUN_144e3a600(lVar10,5,uVar8 | 1);
            }
          }
          else {
            in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
            in_stack_ffffffffffffff98 = 0;
            (*pcVar5)(plVar4,lVar10,iVar12,5,1,in_stack_ffffffffffffffa0);
          }
        }
      }
      lVar10 = plVar3[6];
      if (lVar10 != 0) {
        plVar4 = (longlong *)param_2[4];
        pcVar5 = (code *)param_2[5];
        if (plVar4 == (longlong *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xff00;
          (*pcVar5)(lVar10,iVar12,5,1,in_stack_ffffffffffffff98);
        }
        else if (pcVar5 != NoOp_144e89130) {
          if (pcVar5 == FUN_144e3ab20) {
            if (iVar12 != 0) {
              if (*(char *)(plVar4[1] + 0x49) == '\x02') {
                bVar6 = 2;
              }
              else {
                bVar6 = 0;
              }
              if (*(char *)(plVar4[1] + 0x49) == '\x03') {
                bVar6 = 4;
              }
              if (((bVar6 & 3) != 0) || (uVar8 = 0x100, 3 < bVar6)) {
                uVar8 = 0x40;
                if ((bVar6 & 2) == 0) {
                  uVar8 = (uint)(bVar6 < 4) * 0x80 + 0x80;
                }
              }
              lVar10 = *plVar4;
              *(undefined1 *)(lVar10 + 0x121a4) = 1;
              FUN_144e3a600(lVar10,5,uVar8 | 1);
            }
          }
          else {
            in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
            in_stack_ffffffffffffff98 = 0;
            (*pcVar5)(plVar4,lVar10,iVar12,5,1,in_stack_ffffffffffffffa0);
          }
        }
      }
      lVar10 = plVar3[7];
      if (lVar10 != 0) {
        plVar4 = (longlong *)param_2[4];
        pcVar5 = (code *)param_2[5];
        if (plVar4 == (longlong *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xff00;
          (*pcVar5)(lVar10,iVar12,5,1,in_stack_ffffffffffffff98);
        }
        else if (pcVar5 != NoOp_144e89130) {
          if (pcVar5 == FUN_144e3ab20) {
            if (iVar12 != 0) {
              if (*(char *)(plVar4[1] + 0x49) == '\x02') {
                bVar6 = 2;
              }
              else {
                bVar6 = 0;
              }
              if (*(char *)(plVar4[1] + 0x49) == '\x03') {
                bVar6 = 4;
              }
              if (((bVar6 & 3) != 0) || (uVar8 = 0x100, 3 < bVar6)) {
                uVar8 = 0x40;
                if ((bVar6 & 2) == 0) {
                  uVar8 = (uint)(bVar6 < 4) * 0x80 + 0x80;
                }
              }
              lVar10 = *plVar4;
              *(undefined1 *)(lVar10 + 0x121a4) = 1;
              FUN_144e3a600(lVar10,5,uVar8 | 1);
            }
          }
          else {
            in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
            in_stack_ffffffffffffff98 = 0;
            (*pcVar5)(plVar4,lVar10,iVar12,5,1,in_stack_ffffffffffffffa0);
          }
        }
      }
      lVar10 = plVar3[8];
      if (lVar10 != 0) {
        plVar4 = (longlong *)param_2[4];
        pcVar5 = (code *)param_2[5];
        if (plVar4 == (longlong *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xff00;
          (*pcVar5)(lVar10,iVar12,5,1,in_stack_ffffffffffffff98);
        }
        else if (pcVar5 != NoOp_144e89130) {
          if (pcVar5 == FUN_144e3ab20) {
            if (iVar12 != 0) {
              if (*(char *)(plVar4[1] + 0x49) == '\x02') {
                bVar6 = 2;
              }
              else {
                bVar6 = 0;
              }
              if (*(char *)(plVar4[1] + 0x49) == '\x03') {
                bVar6 = 4;
              }
              if (((bVar6 & 3) != 0) || (uVar8 = 0x100, 3 < bVar6)) {
                uVar8 = 0x40;
                if ((bVar6 & 2) == 0) {
                  uVar8 = (uint)(bVar6 < 4) * 0x80 + 0x80;
                }
              }
              lVar10 = *plVar4;
              *(undefined1 *)(lVar10 + 0x121a4) = 1;
              FUN_144e3a600(lVar10,5,uVar8 | 1);
            }
          }
          else {
            in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
            in_stack_ffffffffffffff98 = 0;
            (*pcVar5)(plVar4,lVar10,iVar12,5,1,in_stack_ffffffffffffffa0);
          }
        }
      }
      lVar10 = plVar3[9];
      if (lVar10 == 0) {
code_r0x000144e39fa5:
        uVar8 = *(uint *)(plVar3 + 10);
        plVar4 = (longlong *)param_2[4];
        pcVar5 = (code *)param_2[5];
        lVar10 = (ulonglong)(uint)(iVar7 * 0x14) * (ulonglong)uVar8;
        if (plVar4 == (longlong *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xff00;
          (*pcVar5)(plVar3[0xb],lVar10,CONCAT62((int6)((ulonglong)lVar10 >> 0x10),5),
                    CONCAT62((uint6)(ushort)(uVar8 >> 0x10),6),in_stack_ffffffffffffff98);
        }
        else if (pcVar5 != NoOp_144e89130) {
          if (pcVar5 == FUN_144e3ab20) {
            if ((plVar3[0xb] != 0) && (uVar8 != 0)) {
              if (*(char *)(plVar4[1] + 0x49) == '\x02') {
                bVar6 = 2;
              }
              else {
                bVar6 = 0;
              }
              if (*(char *)(plVar4[1] + 0x49) == '\x03') {
                bVar6 = 4;
              }
              if (((bVar6 & 3) != 0) || (uVar8 = 0x100, 3 < bVar6)) {
                uVar8 = 0x40;
                if ((bVar6 & 2) == 0) {
                  uVar8 = (uint)(bVar6 < 4) * 0x80 + 0x80;
                }
              }
              lVar10 = *plVar4;
              *(undefined1 *)(lVar10 + 0x121a4) = 1;
              FUN_144e3a600(lVar10,5,uVar8 | 6);
            }
          }
          else {
            in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
            in_stack_ffffffffffffff98 = 0;
            (*pcVar5)();
          }
        }
      }
      else {
        plVar4 = (longlong *)param_2[4];
        pcVar5 = (code *)param_2[5];
        if (plVar4 == (longlong *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xff00;
          (*pcVar5)(lVar10,iVar12,5,1,in_stack_ffffffffffffff98);
          goto code_r0x000144e39fa5;
        }
        if (pcVar5 != NoOp_144e89130) {
          if (pcVar5 == FUN_144e3ab20) {
            if (iVar12 != 0) {
              if (*(char *)(plVar4[1] + 0x49) == '\x02') {
                bVar6 = 2;
              }
              else {
                bVar6 = 0;
              }
              if (*(char *)(plVar4[1] + 0x49) == '\x03') {
                bVar6 = 4;
              }
              if (((bVar6 & 3) != 0) || (uVar8 = 0x100, 3 < bVar6)) {
                uVar8 = 0x40;
                if ((bVar6 & 2) == 0) {
                  uVar8 = (uint)(bVar6 < 4) * 0x80 + 0x80;
                }
              }
              lVar10 = *plVar4;
              *(undefined1 *)(lVar10 + 0x121a4) = 1;
              FUN_144e3a600(lVar10,5,uVar8 | 1);
            }
          }
          else {
            in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
            in_stack_ffffffffffffff98 = 0;
            (*pcVar5)(plVar4,lVar10,iVar12,5,1,in_stack_ffffffffffffffa0);
          }
          goto code_r0x000144e39fa5;
        }
      }
      lVar9 = lVar9 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar9);
  }
  FUN_144e3ab00(param_2,auStack_58 + 0x38,&UNK_1435b73e0);
  if ((lVar2 != 0) &&
     (lVar11 = *(longlong *)((ulonglong)*(uint *)(lVar2 + 4) * 8 + 0x14876fd10), lVar11 != 0)) {
    if (*param_2 == 0) {
      (*(code *)param_2[1])(lVar11,auStack_58 + 0x38,1,0);
    }
    else {
      unaff_RBP = unaff_RBP & 0xffffffffffffff00;
      (*(code *)param_2[1])();
    }
    if (*(longlong *)(lVar2 + 0x38) != 0) {
      if (param_2[4] == 0) {
        unaff_RBP = unaff_RBP & 0xffffffffffffff00;
        (*(code *)param_2[5])
                  (*(longlong *)(lVar2 + 0x38),*(undefined4 *)(lVar2 + 0x30),
                   CONCAT62((uint6)(ushort)((uint)*(undefined4 *)(lVar2 + 0x30) >> 0x10),5),6,
                   unaff_RBP);
      }
      else {
        unaff_RDI = unaff_RDI & 0xffffffffffffff00;
        unaff_RBP = CONCAT62((int6)(unaff_RBP >> 0x10),6);
        (*(code *)param_2[5])();
      }
    }
    if (*(longlong *)(lVar2 + 0x50) != 0) {
      lVar11 = (ulonglong)*(uint *)(lVar2 + 0x40) << 4;
      if (param_2[4] == 0) {
        unaff_RBP = unaff_RBP & 0xffffffffffffff00;
        (*(code *)param_2[5])
                  (*(undefined8 *)(lVar2 + 0x48),lVar11,
                   CONCAT62((int6)((ulonglong)lVar11 >> 0x10),5),5,unaff_RBP);
      }
      else {
        unaff_RDI = unaff_RDI & 0xffffffffffffff00;
        unaff_RBP = CONCAT62((int6)(unaff_RBP >> 0x10),5);
        (*(code *)param_2[5])();
      }
      if (param_2[4] == 0) {
        unaff_RBP = unaff_RBP & 0xffffffffffffff00;
        (*(code *)param_2[5])
                  (*(undefined8 *)(lVar2 + 0x50),*(undefined4 *)(lVar2 + 0x60),
                   CONCAT62((uint6)(ushort)((uint)*(undefined4 *)(lVar2 + 0x60) >> 0x10),5),1,
                   unaff_RBP);
      }
      else {
        unaff_RDI = unaff_RDI & 0xffffffffffffff00;
        unaff_RBP = CONCAT62((int6)(unaff_RBP >> 0x10),1);
        (*(code *)param_2[5])();
      }
      if (param_2[4] == 0) {
        (*(code *)param_2[5])(*(undefined8 *)(lVar2 + 0x58),0x20,6,6,unaff_RBP & 0xffffffffffffff00)
        ;
      }
      else {
        (*(code *)param_2[5])
                  (param_2[4],*(undefined8 *)(lVar2 + 0x58),0x20,6,6,unaff_RDI & 0xffffffffffffff00)
        ;
      }
    }
    FUN_140035f60(*param_2,param_2[1],
                  *(undefined8 *)((ulonglong)*(uint *)(lVar2 + 4) * 8 + 0x14876fd50));
  }
  return;
}

