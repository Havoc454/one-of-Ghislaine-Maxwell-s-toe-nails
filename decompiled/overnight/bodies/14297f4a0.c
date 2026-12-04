/* 14297f4a0 | Ghidra decompilation */

void FUN_14297f4a0(undefined8 param_1,longlong *param_2)

{
  if ((*(short *)((longlong)param_2 + 0x10a) != 0) && (param_2[0x20] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xfa) != 0) && (param_2[0x1e] != 0)) {
    FreeGameMemory();
  }
  FUN_145b93570(param_2[0x1c],*(undefined2 *)((longlong)param_2 + 0xea));
  FUN_145b93570(param_2[0x1a],*(undefined2 *)((longlong)param_2 + 0xda));
  FUN_145b93570(param_2[0x18],*(undefined2 *)((longlong)param_2 + 0xca));
  FUN_145b93570(param_2[0x16],*(undefined2 *)((longlong)param_2 + 0xba));
  FUN_145b93570(param_2[0x14],*(undefined2 *)((longlong)param_2 + 0xaa));
  FUN_145b93570(param_2[0x12],*(undefined2 *)((longlong)param_2 + 0x9a));
  if ((char)param_2[0x11] == '\x01') {
    *(undefined1 *)(param_2 + 0x11) = 0;
  }
  if ((*param_2 != 0) && (lRam0000000149e58218 != 0)) {
    FUN_141c9b520(lRam0000000149e58218,0xfd268b98988debd3);
    FUN_1428cc790(lRam0000000149e58218,0xfd268b98988debd3);
  }
  *param_2 = 0;
  return;
}

