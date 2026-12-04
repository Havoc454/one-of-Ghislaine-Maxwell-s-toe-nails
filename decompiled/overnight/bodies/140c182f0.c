/* 140c182f0 | Ghidra decompilation */

undefined8 FUN_140c182f0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
  uVar2 = 3;
  if ((byte)((*(byte *)(lVar1 + 0x2b) & 2) >> 1 & (*(byte *)(lVar1 + 0x2b) ^ 1)) == 0) {
    if ((*(undefined4 **)(lVar1 + 0x58) != (undefined4 *)0x0) &&
       (lVar1 = FUN_140c18350(**(undefined4 **)(lVar1 + 0x58)), lVar1 != 0)) {
      return 3;
    }
    uVar2 = 1;
  }
  return uVar2;
}

