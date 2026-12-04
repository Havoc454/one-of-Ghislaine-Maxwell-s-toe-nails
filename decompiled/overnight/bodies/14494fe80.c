/* 14494fe80 | Ghidra decompilation */

longlong FUN_14494fe80(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined **)(param_2 + 0x100) = &UNK_14669b8d0;
  FUN_141623d50(param_2 + 0x110,0);
  *(undefined **)(param_2 + 0x100) = &UNK_14669d580;
  *(undefined **)(param_2 + 0x270) = &UNK_14669b8d0;
  FUN_141623d50(param_2 + 0x280,0);
  *(undefined **)(param_2 + 0x270) = &UNK_14669d580;
  FUN_141623d50(param_2 + 0x420,0);
  FUN_141623d50(param_2 + 0x500,0);
  FUN_141623d50(param_2 + 0x5e0,0);
  return param_2;
}

