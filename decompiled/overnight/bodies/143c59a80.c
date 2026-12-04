/* 143c59a80 | Ghidra decompilation */

undefined8 * FUN_143c59a80(undefined8 param_1,undefined8 *param_2)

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
  HashNameForRegistry(0,"Ped Population");
  cVar1 = -0x68;
  acStack_48[0x10] = -0x1f;
  acStack_48[0x11] = -0x19;
  acStack_48[0x12] = -0x1f;
  acStack_48[0x13] = '{';
  acStack_48[0] = -0x46;
  acStack_48[1] = -0x32;
  acStack_48[2] = -0x2a;
  acStack_48[3] = -0x34;
  acStack_48[4] = -0x20;
  acStack_48[5] = -0x2a;
  acStack_48[6] = -0x23;
  acStack_48[7] = -0x23;
  acStack_48[8] = -0x1d;
  acStack_48[9] = -0x27;
  acStack_48[10] = -0x25;
  acStack_48[0xb] = -0x1d;
  acStack_48[0xc] = -0x6c;
  acStack_48[0xd] = -0x37;
  acStack_48[0xe] = -0x15;
  acStack_48[0xf] = -0x1b;
  acStack_48[0x14] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x4481ab47;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146538820;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}

