/* 1432e7310 | Ghidra decompilation */

undefined8 FUN_1432e7310(longlong param_1,int param_2,int param_3,char param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int *piVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  
  if ((param_1 == 0) || (lVar2 = *(longlong *)(param_1 + 0x28), lVar2 == 0)) {
    return 0;
  }
  if (((*(byte *)(lVar2 + 0xb14) & 0x10) == 0) || ((ulonglong)*(uint *)(lVar2 + 0x854) == 0)) {
    uVar6 = 0;
  }
  else {
    puVar8 = *(undefined8 **)(lVar2 + 0x858);
    puVar1 = puVar8 + *(uint *)(lVar2 + 0x854);
    if (param_4 == '\0') {
      uVar6 = 0;
      do {
        piVar3 = (int *)*puVar8;
        if ((*piVar3 == param_2) && (piVar3[5] != 0)) {
          uVar7 = 0;
          do {
            plVar4 = *(longlong **)(piVar3 + uVar7 * 2 + 6);
            iVar5 = (**(code **)(*plVar4 + 0x68))(plVar4);
            if (((iVar5 != 0) && (*(int *)((longlong)plVar4 + 0x4c) == param_3)) &&
               (-1 < *(int *)((longlong)plVar4 + 0x54))) {
              *(byte *)((longlong)plVar4 + 0x5e) = *(byte *)((longlong)plVar4 + 0x5e) | 0x80;
              *(byte *)(lVar2 + 0xb15) = *(byte *)(lVar2 + 0xb15) | 2;
              uVar6 = 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)piVar3[5]);
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar1);
    }
    else {
      uVar6 = 0;
      do {
        piVar3 = (int *)*puVar8;
        if ((*piVar3 == param_2) && (piVar3[5] != 0)) {
          uVar7 = 0;
          do {
            plVar4 = *(longlong **)(piVar3 + uVar7 * 2 + 6);
            iVar5 = (**(code **)(*plVar4 + 0x68))(plVar4);
            if ((iVar5 != 0) && (-1 < *(int *)((longlong)plVar4 + 0x54))) {
              *(byte *)((longlong)plVar4 + 0x5e) = *(byte *)((longlong)plVar4 + 0x5e) | 0x80;
              *(byte *)(lVar2 + 0xb15) = *(byte *)(lVar2 + 0xb15) | 2;
              uVar6 = 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)piVar3[5]);
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar1);
    }
  }
  return uVar6;
}

