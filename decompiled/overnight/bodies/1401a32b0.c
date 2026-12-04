/* 1401a32b0 | Ghidra decompilation */

undefined8 thunk_FUN_1401a32c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x30) == '\x03') {
    lVar2 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
    lVar1 = FUN_144ef6450(*(undefined2 *)(lVar2 + 0x15c));
    if (*(int *)(lVar1 + 0x40) != 0) {
      return 3;
    }
    if ((*(longlong *)(lVar2 + 0x88) != 0) && (*(int *)(*(longlong *)(lVar2 + 0x88) + 0x90) != 0)) {
      return 3;
    }
    if ((*(byte *)(lVar2 + 0x3d) & 0xc) != 0) {
      return 3;
    }
  }
  else if ((*(char *)(param_1 + 0x30) == '\x02') &&
          (((lVar2 = FUN_1401a3360(*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x9c)),
            lVar2 != 0 && (*(int *)(lVar2 + 0x98) != 0)) ||
           ((*(longlong *)(param_1 + 0x20) != 0 &&
            ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x413) & 0x88) != 0)))))) {
    return 3;
  }
  return 1;
}

