/* 144055d60 | Ghidra decompilation */

void FUN_144055d60(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x3f800000;
    param_2[1] = 0x3f800000;
    param_2[2] = 0x3f800000;
    param_2[3] = 0x3f800000;
    *(undefined8 *)(param_2 + 4) = 0x3fc90fdb3fc90fdb;
    *(undefined8 *)(param_2 + 6) = 0x3dcccccd43800000;
    param_2[8] = 0x815e4fa9;
  }
  return;
}

