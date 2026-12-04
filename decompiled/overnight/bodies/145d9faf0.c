/* 145d9faf0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001402e3f7f) */
/* WARNING: Removing unreachable block (ram,0x0001402e3fb7) */
/* WARNING: Removing unreachable block (ram,0x000141c82b49) */
/* WARNING: Removing unreachable block (ram,0x000141c82b5e) */
/* WARNING: Removing unreachable block (ram,0x000141c82b67) */
/* WARNING: Removing unreachable block (ram,0x000141c82b95) */
/* WARNING: Removing unreachable block (ram,0x000141c82b84) */
/* WARNING: Removing unreachable block (ram,0x000141c82b97) */
/* WARNING: Removing unreachable block (ram,0x000141c82baf) */
/* WARNING: Removing unreachable block (ram,0x000141c82bb1) */
/* WARNING: Removing unreachable block (ram,0x000141c82bc1) */
/* WARNING: Removing unreachable block (ram,0x000141c82bf1) */
/* WARNING: Removing unreachable block (ram,0x000141c82bdf) */
/* WARNING: Removing unreachable block (ram,0x000141c82bf4) */
/* WARNING: Removing unreachable block (ram,0x000141c82c09) */
/* WARNING: Removing unreachable block (ram,0x000141c82c0d) */
/* WARNING: Removing unreachable block (ram,0x000142216205) */
/* WARNING: Removing unreachable block (ram,0x000142216214) */

undefined8 FUN_145d9faf0(void)

{
  undefined8 uVar1;
  undefined8 in_R9;
  ulonglong uVar2;
  
  uVar2 = CONCAT62((int6)((ulonglong)in_R9 >> 0x10),0xffff);
  if (iRam00000001492510ac == 0x33933847) {
    uVar1 = 0x33933801;
  }
  else {
    if (iRam00000001492510ac != 0) {
      FUN_145376d50();
      uVar2 = uVar2 & 0xffffffff;
    }
    iRam00000001492510ac = 0x33933847;
    uVar1 = FUN_142276690(0x33933847,uVar2 & 0xffffffff);
  }
  return uVar1;
}

