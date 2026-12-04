/* 143a0d560 | Ghidra decompilation */

undefined4 FUN_143a0d560(longlong *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x5c);
  iVar2 = *(int *)(*param_1 + 0xc);
  if (iVar2 == iVar1) {
    *(undefined4 *)param_1[1] = *(undefined4 *)(param_2 + 0x124);
    *(undefined1 *)param_1[2] = 1;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != iVar1);
}

