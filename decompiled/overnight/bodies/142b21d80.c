/* 142b21d80 | Ghidra decompilation */

undefined8 FUN_142b21d80(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)*param_1;
  cVar2 = '\x01';
  if ((char)(*pcVar1 + '\x01') != '\0') {
    cVar2 = *pcVar1 + '\x01';
  }
  *pcVar1 = cVar2;
  return CONCAT71((int7)((ulonglong)pcVar1 >> 8),1);
}

