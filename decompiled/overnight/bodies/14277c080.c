/* 14277c080 | Ghidra decompilation */

undefined8 * FUN_14277c080(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [53];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Foliage Detector");
  cVar1 = '\x10';
  builtin_strncpy(acStack_48 + 0x10," Uwqegrl{\t\x01",0xb);
  builtin_strncpy(acStack_48,"6`^\\U\\[\x17<^n`_qmq",0x10);
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x1b] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x1a);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x57a74d11;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1b,1);
  if (acStack_48[0x1a] == '\x01') {
    lVar3 = -0x1a;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1462eac30;
  return param_2;
}

