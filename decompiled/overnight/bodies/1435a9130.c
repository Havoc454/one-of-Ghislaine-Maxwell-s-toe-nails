/* 1435a9130 | Ghidra decompilation */

undefined8 FUN_1435a9130(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  
  *(byte *)*param_1 = *(byte *)*param_1 | *(byte *)(param_2 + 0x6c);
  pcVar1 = (char *)param_1[1];
  cVar2 = '\x01';
  if (*pcVar1 == '\0') {
    cVar2 = *(char *)(param_2 + 0x6f);
  }
  *pcVar1 = cVar2;
  return CONCAT71((int7)((ulonglong)pcVar1 >> 8),1);
}

