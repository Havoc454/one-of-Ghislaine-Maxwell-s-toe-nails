/* 142efef70 | Ghidra decompilation */

uint FUN_142efef70(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(longlong *)(param_2 + 0x10) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(longlong *)(param_2 + 0x10) + 0x18);
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == *(int *)(param_1 + 1));
  }
  *(char *)*param_1 = (char)uVar2;
  return uVar2 ^ 1;
}

