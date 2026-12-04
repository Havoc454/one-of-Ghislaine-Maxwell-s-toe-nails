/* 1428dc080 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1428dc080(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  puRam0000000147b97b08 = &UNK_1461e0350;
  if (lRam0000000147b97b20 != 0 || lRam0000000147b97b28 != 0) {
    JumpTo_144fafdb0_144fafda0(0x147b97b08);
  }
  puRam0000000147b97b08 = &UNK_1461e0340;
  if ((ushort)(sRam0000000147b97b1a - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x147b97b08);
  }
  puVar3 = puRam0000000147b97b38;
  if (puRam0000000147b97b30 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam0000000147b97b30;
    if ((*(byte *)((longlong)puRam0000000147b97b30 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam0000000147b97b30 = &UNK_1461ecda0;
        puVar3 = puRam0000000147b97b38;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam0000000147b97b30,0x20);
        puVar3 = puRam0000000147b97b38;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam0000000147b97b30,uVar4);
    puVar3 = puRam0000000147b97b38;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

