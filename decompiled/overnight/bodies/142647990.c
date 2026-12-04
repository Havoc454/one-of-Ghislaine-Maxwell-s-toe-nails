/* 142647990 | Ghidra decompilation */

undefined8 * FUN_142647990(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = -0x2f;
  acStack_28[9] = -0x1c;
  acStack_28[10] = -0x23;
  acStack_28[0xb] = -0x1a;
  acStack_28[0xc] = 't';
  acStack_28[0] = -0x55;
  acStack_28[1] = -0x28;
  acStack_28[2] = -0x29;
  acStack_28[3] = -0x33;
  acStack_28[4] = -0x33;
  acStack_28[5] = -0x1f;
  acStack_28[6] = -0x72;
  acStack_28[7] = -0x3d;
  cVar1 = -0x68;
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x4c2b1b37;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14638e270;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}

