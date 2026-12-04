/* 145f35b30 | Ghidra decompilation */

undefined * FUN_145f35b30(undefined8 *param_1)

{
  char *pcVar1;
  undefined *puVar2;
  
  if ((code *)*param_1 != FUN_145f35b20) {
                    /* WARNING: Could not recover jumptable at 0x000145f35b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined *)(*(code *)*param_1)();
    return puVar2;
  }
  pcVar1 = *(char **)(param_1[2] + 8);
  if ((*pcVar1 == '\0') && (pcVar1[1] == '\x01')) {
    *pcVar1 = '\x01';
    return &UNK_145f35b01;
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
  return (undefined *)0x0;
}

