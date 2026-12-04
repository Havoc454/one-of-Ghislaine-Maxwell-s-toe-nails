/* 1439cff10 | Ghidra decompilation */

void FUN_1439cff10(undefined8 param_1,longlong param_2)

{
  FUN_144fb0780();
  FUN_144fb0780(param_2 + 0x20);
  FUN_144fb0780(param_2 + 0x40);
  FUN_144fb0780(param_2 + 0x60);
  FUN_144fb0780(param_2 + 0x80);
  FUN_144fb0780(param_2 + 0xa0);
  FUN_144fb0780(param_2 + 0xc0);
  FUN_144fb0780(param_2 + 0xe0);
  FUN_144fb0780(param_2 + 0x100);
  FUN_144fb0780(param_2 + 0x120);
  if (*(longlong *)(param_2 + 0x140) != 0) {
    FreeGameMemory();
  }
  *(longlong *)(param_2 + 0x140) = 0;
  *(undefined4 *)(param_2 + 0x148) = 0;
  return;
}

