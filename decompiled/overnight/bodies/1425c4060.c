/* 1425c4060 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1425c4060(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  puRam000000014766b248 = &UNK_1461e0350;
  if (lRam000000014766b260 != 0 || lRam000000014766b268 != 0) {
    JumpTo_144fafdb0_144fafda0(0x14766b248);
  }
  puRam000000014766b248 = &UNK_1461e0340;
  if ((ushort)(sRam000000014766b25a - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x14766b248);
  }
  puVar3 = puRam000000014766b278;
  if (puRam000000014766b270 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam000000014766b270;
    if ((*(byte *)((longlong)puRam000000014766b270 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam000000014766b270 = &UNK_1461ecda0;
        puVar3 = puRam000000014766b278;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam000000014766b270,0x20);
        puVar3 = puRam000000014766b278;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam000000014766b270,uVar4);
    puVar3 = puRam000000014766b278;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

