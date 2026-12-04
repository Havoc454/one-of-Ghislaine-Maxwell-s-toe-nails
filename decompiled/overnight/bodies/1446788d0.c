/* 1446788d0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014205cdf9) */

void FUN_1446788d0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if ((char)*(uint *)(lVar1 + 0x58) < '\0') {
    if (((*(uint *)(lVar1 + 0x58) >> 0x12 & 1) == 0) &&
       ((*(byte *)(*(longlong *)(lVar1 + 8) + 0x18) & 3) == 0)) {
      FUN_1405d2e60(lVar1);
    }
    *(uint *)(lVar1 + 0x58) = *(uint *)(lVar1 + 0x58) & 0xffffff7f;
  }
  return;
}

