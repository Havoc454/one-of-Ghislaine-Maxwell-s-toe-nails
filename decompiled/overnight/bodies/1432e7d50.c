/* 1432e7d50 | Ghidra decompilation */

GameString16 * FUN_1432e7d50(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  undefined1 auVar1 [32];
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 2,(char *)0x0,0);
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[7].inlineStorage.bytes[0] = auVar1;
  param_2[5].inlineStorage.bytes[0] = auVar1;
  param_2[3].inlineStorage.bytes[0] = ZEXT1232(ZEXT812(0)) << 0x20;
  return param_2;
}

