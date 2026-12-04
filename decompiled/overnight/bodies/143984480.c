/* 143984480 | Ghidra decompilation */

undefined8 * FUN_143984480(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [47];
  undefined1 auStack_19 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  acStack_48[0] = -0x22;
  acStack_48[1] = -0xc;
  acStack_48[2] = -0xc;
  acStack_48[3] = -0x4f;
  acStack_48[4] = -0x2b;
  acStack_48[5] = '\x02';
  acStack_48[6] = '\x01';
  acStack_48[7] = '\x05';
  acStack_48[8] = '\x05';
  acStack_48[9] = '\x05';
  acStack_48[10] = -3;
  acStack_48[0xb] = '\a';
  acStack_48[0xc] = '\x0e';
  acStack_48[0xd] = -0x45;
  acStack_48[0xe] = -0x10;
  acStack_48[0xf] = 0x12;
  acStack_48[0x10] = '\f';
  acStack_48[0x11] = '\0';
  acStack_48[0x12] = '\x02';
  acStack_48[0x13] = '\r';
  acStack_48[0x14] = '\a';
  acStack_48[0x15] = '\x16';
  acStack_48[0x16] = -0x5c;
  cVar1 = 'r';
  acStack_48[0x17] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x18] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbdfbfe1;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x18,1);
  if (acStack_48[0x17] == '\x01') {
    lVar3 = -0x17;
    do {
      auStack_19[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14651f060;
  FUN_141bea480(param_2 + 2);
  FUN_1458d1820(param_2 + 0x42);
  FUN_1458d1820(param_2 + 0x59);
  FUN_1458d1820(param_2 + 0x70);
  FUN_1458d1820(param_2 + 0x87);
  FUN_1458d1820(param_2 + 0x9e);
  return param_2;
}

