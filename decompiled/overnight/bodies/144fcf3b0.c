/* 144fcf3b0 | Ghidra decompilation */

undefined8 FUN_144fcf3b0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0x30) != '\x02') {
    if ((*(char *)(param_1 + 0x30) == '\x03') &&
       (lVar2 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c)),
       *(char *)(*(longlong *)(lVar2 + 0x18) + 0x37) != '\0')) {
      return 1;
    }
    uVar1 = 2;
  }
  return uVar1;
}

