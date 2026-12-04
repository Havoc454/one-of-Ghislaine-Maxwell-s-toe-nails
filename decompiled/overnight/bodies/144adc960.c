/* 144adc960 | Ghidra decompilation */

undefined4 FUN_144adc960(longlong *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(longlong *)(param_2 + 0x20) + 0x14);
  iVar2 = *(int *)(*param_1 + 8);
  if (iVar1 == iVar2) {
    *(longlong *)param_1[1] = param_2;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != iVar2);
}

