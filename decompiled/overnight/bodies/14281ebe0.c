/* 14281ebe0 | Ghidra decompilation */

undefined8 * FUN_14281ebe0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [25];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[0] = -0x22;
  acStack_28[1] = -5;
  acStack_28[2] = -0xf;
  acStack_28[3] = '\n';
  acStack_28[4] = -9;
  acStack_28[5] = '\x05';
  acStack_28[6] = -0x4c;
  acStack_28[7] = -0x22;
  cVar1 = 'r';
  acStack_28[8] = '\x04';
  acStack_28[9] = -3;
  acStack_28[10] = '\a';
  acStack_28[0xb] = -0x67;
  acStack_28[0xc] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xd] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xc);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x45cb905d;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xd,1);
  if (acStack_28[0xc] == '\x01') {
    lVar2 = -0xc;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1462f7ca0;
  return param_2;
}

