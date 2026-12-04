/* 142647f00 | Ghidra decompilation */

undefined8 * FUN_142647f00(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[8] = -2;
  acStack_28[9] = '\x11';
  acStack_28[10] = '\n';
  acStack_28[0xb] = '\x13';
  acStack_28[0xc] = -0x5f;
  acStack_28[0] = -0x28;
  acStack_28[1] = '\x05';
  acStack_28[2] = '\x04';
  acStack_28[3] = -6;
  acStack_28[4] = -6;
  acStack_28[5] = '\x0e';
  acStack_28[6] = -0x45;
  acStack_28[7] = -0x10;
  cVar1 = 'k';
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5d117093;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14638fe30;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

