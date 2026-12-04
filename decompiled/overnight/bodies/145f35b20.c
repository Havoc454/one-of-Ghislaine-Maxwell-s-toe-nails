/* 145f35b20 | Ghidra decompilation */

undefined8 FUN_145f35b20(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 8);
  if ((*pcVar1 == '\0') && (pcVar1[1] == '\x01')) {
    *pcVar1 = '\x01';
    return 1;
  }
  pcVar1[0] = '\0';
  pcVar1[1] = '\x01';
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  pcVar1[0x10] = '\0';
  return 0;
}

