/* 143c4e7a0 | Ghidra decompilation */

void FUN_143c4e7a0(undefined8 param_1,longlong param_2)

{
  FUN_144fb0780(param_2 + 0x260);
  FUN_144fb0780(param_2 + 0x240);
  FUN_144fb0780(param_2 + 0x220);
  FUN_144fb0780(param_2 + 0x200);
  FUN_144fb0780(param_2 + 0x188);
  FUN_144fb0780(param_2 + 0x168);
  FUN_144fb0780(param_2 + 0x148);
  FUN_144fb0780(param_2 + 0x128);
  FUN_144fb0780(param_2 + 0xb0);
  FUN_144fb0780(param_2 + 0x90);
  FUN_144fb0780(param_2 + 0x70);
  if (*(longlong *)(param_2 + 0x50) != 0) {
    FreeGameMemory();
  }
  *(longlong *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  return;
}

