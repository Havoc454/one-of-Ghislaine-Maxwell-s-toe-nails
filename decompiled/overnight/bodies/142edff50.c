/* 142edff50 | Ghidra decompilation */

void FUN_142edff50(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uStack_40;
  
  lVar7 = *param_1;
  FUN_142ba2480(&uStack_40,lVar7 + 0x7c58);
  uVar1 = *(uint *)(lVar7 + 0x7c4c);
  if ((ulonglong)uVar1 != 0) {
    piVar3 = *(int **)(lVar7 + 0x7c50);
    lVar7 = 0;
    piVar6 = piVar3;
    do {
      iVar2 = *piVar6;
      iVar5 = (**(code **)(*(longlong *)*param_2 + 8))();
      if (iVar2 == iVar5) {
        bVar8 = piVar6[2] == *(int *)(param_2 + 1);
      }
      else {
        bVar8 = false;
      }
      iVar2 = piVar6[1];
      iVar5 = (**(code **)(*(longlong *)*param_2 + 8))();
      if (iVar2 == iVar5) {
        bVar9 = piVar6[3] == *(int *)(param_2 + 1);
      }
      else {
        bVar9 = false;
      }
      if ((bool)(bVar8 | bVar9)) {
        if (bVar8) {
          *(undefined1 *)(piVar6 + 4) = 1;
        }
        if (bVar9) {
          bVar4 = 1;
          *(undefined1 *)((longlong)piVar6 + 0x11) = 1;
        }
        else {
          bVar4 = *(byte *)((longlong)piVar6 + 0x11);
        }
        if (((char)piVar6[4] == '\x01') && ((bVar4 & 1) != 0)) {
          if (*(code **)(piVar6 + 0x1a) != (code *)0x0) {
            (**(code **)(piVar6 + 0x1a))
                      ((longlong)piVar3 + (0x27 - lVar7) & 0xfffffffffffffff0,piVar6,
                       (*(int *)((longlong)param_2 + 0xc) != 5) + '\x05');
          }
          FUN_142eddb30(piVar6);
        }
        break;
      }
      piVar6 = piVar6 + 0x22;
      lVar7 = lVar7 + -0x88;
    } while ((ulonglong)uVar1 * -0x88 != lVar7);
  }
  FUN_142363360(uStack_40);
  return;
}

