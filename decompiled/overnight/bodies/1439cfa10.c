/* 1439cfa10 | Ghidra decompilation */

void FUN_1439cfa10(undefined8 param_1,longlong param_2)

{
  FUN_144fb0780();
  FUN_144fb0780(param_2 + 0x68);
  FUN_144fb0780(param_2 + 0x88);
  FUN_144fb0780(param_2 + 0xa8);
  FUN_144fb0780(param_2 + 200);
  FUN_144fb0780(param_2 + 0xe8);
  FUN_144fb0780(param_2 + 0x108);
  FUN_144fb0780(param_2 + 0x128);
  FUN_144fb0780(param_2 + 0x148);
  FUN_144fb0780(param_2 + 0x168);
  if (*(longlong *)(param_2 + 0x188) != 0) {
    FreeGameMemory();
  }
  *(longlong *)(param_2 + 0x188) = 0;
  *(undefined4 *)(param_2 + 400) = 0;
  return;
}

