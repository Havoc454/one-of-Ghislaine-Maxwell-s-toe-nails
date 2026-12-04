/* 143b7b3f0 | Ghidra decompilation */

undefined8 * FUN_143b7b3f0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [41];
  undefined1 auStack_1f [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Task Tuning");
  cVar1 = '\x10';
  builtin_strncpy(acStack_48 + 0x10,"slu\x03\x01",5);
  builtin_strncpy(acStack_48,"9_hXgi_^Ymcjj\x1dR`",0x10);
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xc0303a5d;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14652d5b0;
  return param_2;
}

