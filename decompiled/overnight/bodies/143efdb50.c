/* 143efdb50 | Ghidra decompilation */

undefined8 * FUN_143efdb50(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [53];
  undefined1 auStack_13 [11];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  builtin_strncpy(acStack_48 + 0x10," Uwqegrl{\t\x01",0xb);
  builtin_strncpy(acStack_48,"5_f\\hn\x16:gfjjjbls",0x10);
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1b] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1a);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x14f2127a;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1b,1);
  if (acStack_48[0x1a] == '\x01') {
    lVar2 = -0x1a;
    do {
      auStack_13[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146535400;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  return param_2;
}

