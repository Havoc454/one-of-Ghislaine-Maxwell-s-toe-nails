/* 143add320 | Ghidra decompilation */

undefined8 FUN_143add320(longlong *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  iVar1 = *(int *)(lVar3 + 0x15ac4);
  if ((longlong)iVar1 != 0x10) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(lVar3 + 0x15ac4) = iVar1 + 1;
    *(undefined4 *)(lVar3 + 0x15a84 + (longlong)iVar1 * 4) = uVar2;
  }
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),iVar1 == 0x10);
}

