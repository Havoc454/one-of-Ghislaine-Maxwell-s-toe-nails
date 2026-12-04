/* 1448bd0b0 | Ghidra decompilation */

undefined8 * FUN_1448bd0b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14671b350_144ca9670();
  *param_2 = &UNK_1466944a8;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 9),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  return param_2;
}

