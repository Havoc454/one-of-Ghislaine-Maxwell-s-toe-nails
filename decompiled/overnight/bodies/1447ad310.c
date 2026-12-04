/* 1447ad310 | Ghidra decompilation */

int FUN_1447ad310(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  if (*(uint *)(*param_1 + 0x30) < *(uint *)(param_1[1] + 0x30)) {
    lVar1 = *param_1;
  }
  return ((*(ushort *)(lVar1 + 0x3c) + 3 +
           (uint)*(ushort *)(lVar1 + 0x3e) + (uint)*(ushort *)(lVar1 + 0x40) & 0xfffffffc) +
         (*(ushort *)(lVar1 + 0x44) + 3 + (uint)*(ushort *)(lVar1 + 0x42) * 2 & 0x3fffc)) * 4 + 4;
}

