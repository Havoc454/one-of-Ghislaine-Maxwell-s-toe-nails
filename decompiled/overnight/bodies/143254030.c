/* 143254030 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143254030(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  puRam0000000148405eb8 = &UNK_1461e0350;
  if (lRam0000000148405ed0 != 0 || lRam0000000148405ed8 != 0) {
    JumpTo_144fafdb0_144fafda0(0x148405eb8);
  }
  puRam0000000148405eb8 = &UNK_1461e0340;
  if ((ushort)(sRam0000000148405eca - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x148405eb8);
  }
  puVar3 = puRam0000000148405ee8;
  if (puRam0000000148405ee0 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam0000000148405ee0;
    if ((*(byte *)((longlong)puRam0000000148405ee0 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam0000000148405ee0 = &UNK_1461ecda0;
        puVar3 = puRam0000000148405ee8;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam0000000148405ee0,0x20);
        puVar3 = puRam0000000148405ee8;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam0000000148405ee0,uVar4);
    puVar3 = puRam0000000148405ee8;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

