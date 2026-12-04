/* 143adb5b0 | Ghidra decompilation */

undefined8 FUN_143adb5b0(longlong *param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  iVar1 = *(int *)(lVar3 + 0x16940);
  if ((longlong)iVar1 != 0x10) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(lVar3 + 0x16940) = iVar1 + 1;
    *(undefined4 *)(lVar3 + 0x16900 + (longlong)iVar1 * 4) = uVar2;
  }
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),iVar1 == 0x10);
}

