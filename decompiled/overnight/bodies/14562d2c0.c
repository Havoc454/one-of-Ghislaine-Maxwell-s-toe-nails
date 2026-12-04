/* 14562d2c0 | Ghidra decompilation */

undefined8 FUN_14562d2c0(char *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcStack_18;
  int iStack_10;
  
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    param_1 = *(char **)param_1;
  }
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar2 = (char *)((ulonglong)param_1 & 0xffffffff);
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    pcVar2 = pcVar3;
    cVar1 = *pcVar3;
  }
  FUN_1455f0130();
  iStack_10 = (int)pcVar2 - (int)param_1;
  pcStack_18 = param_1;
  FUN_14562c6a0(param_2,&pcStack_18,param_3);
  return param_2;
}

