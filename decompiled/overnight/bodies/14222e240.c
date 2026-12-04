/* 14222e240 | Ghidra decompilation */

void FUN_14222e240(void)

{
  undefined8 uVar1;
  
  if (puRam0000000147453b78 != (undefined8 *)0x0) {
    FUN_1405089d0(0x147453b78,0,0,0);
    uRam0000000147453b88 = 0;
    if ((*(byte *)((longlong)puRam0000000147453b78 + 0xc3) & 4) == 0) {
      FUN_1406ac820(uRam0000000149e25800);
    }
    else {
      JumpTo_144ec8b60_144ec8b40();
      uVar1 = ReadGlobalU64_1474f8b10_140508c80();
      FUN_1406ac2d0(uVar1,puRam0000000147453b78,0);
    }
    if (puRam0000000147453b78 != (undefined8 *)0x0) {
      (**(code **)*puRam0000000147453b78)(puRam0000000147453b78,1);
    }
    puRam0000000147453b78 = (undefined8 *)0x0;
  }
  return;
}

