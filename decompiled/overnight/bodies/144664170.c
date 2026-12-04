/* 144664170 | Ghidra decompilation */

void FUN_144664170(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  pcVar1 = (char *)(lVar2 + 0xdc);
  *pcVar1 = *pcVar1 + -1;
  *(undefined8 *)(param_1[1] + 0x600) = *(undefined8 *)(lVar2 + 0x120);
  return;
}

