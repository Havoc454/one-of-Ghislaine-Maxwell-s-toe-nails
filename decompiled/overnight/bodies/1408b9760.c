/* 1408b9760 | Ghidra decompilation */

void FUN_1408b9760(longlong param_1,longlong param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int *piVar6;
  ushort uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  if ((param_2 == 0) || (lVar5 = *(longlong *)(param_2 + 0x28), lVar5 == 0)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x80);
  iVar3 = *(int *)(param_1 + 0x84);
  uVar7 = *(ushort *)(lVar5 + 0xb14);
  if (((uVar7 & 0x10) != 0) && ((ulonglong)*(uint *)(lVar5 + 0x854) != 0)) {
    puVar9 = *(undefined8 **)(lVar5 + 0x858);
    puVar1 = puVar9 + *(uint *)(lVar5 + 0x854);
    do {
      piVar6 = (int *)*puVar9;
      if ((*piVar6 == iVar2) && (uVar4 = piVar6[5], (ulonglong)uVar4 != 0)) {
        uVar8 = 0;
        do {
          if (*(int *)(*(longlong *)(piVar6 + uVar8 * 2 + 6) + 0x4c) == iVar3) {
            uVar7 = uVar7 | 0x100;
            *(undefined1 *)(*(longlong *)(piVar6 + uVar8 * 2 + 6) + 0x41) = param_3;
            *(ushort *)(lVar5 + 0xb14) = uVar7;
          }
          uVar8 = uVar8 + 1;
        } while (uVar4 != uVar8);
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != puVar1);
  }
  return;
}

