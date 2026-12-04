/* 143254a20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143254a20(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  puRam0000000148492dd0 = &UNK_1461e0350;
  if (lRam0000000148492de8 != 0 || lRam0000000148492df0 != 0) {
    JumpTo_144fafdb0_144fafda0(0x148492dd0);
  }
  puRam0000000148492dd0 = &UNK_1461e0340;
  if ((ushort)(sRam0000000148492de2 - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x148492dd0);
  }
  puVar3 = puRam0000000148492e00;
  if (puRam0000000148492df8 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam0000000148492df8;
    if ((*(byte *)((longlong)puRam0000000148492df8 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam0000000148492df8 = &UNK_1461ecda0;
        puVar3 = puRam0000000148492e00;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam0000000148492df8,0x20);
        puVar3 = puRam0000000148492e00;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam0000000148492df8,uVar4);
    puVar3 = puRam0000000148492e00;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

