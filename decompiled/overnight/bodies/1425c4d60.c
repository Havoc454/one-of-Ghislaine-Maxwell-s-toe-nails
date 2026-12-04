/* 1425c4d60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1425c4d60(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  puRam00000001476b3800 = &UNK_1461e0350;
  if (lRam00000001476b3818 != 0 || lRam00000001476b3820 != 0) {
    JumpTo_144fafdb0_144fafda0(0x1476b3800);
  }
  puRam00000001476b3800 = &UNK_1461e0340;
  if ((ushort)(sRam00000001476b3812 - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x1476b3800);
  }
  puVar3 = puRam00000001476b3830;
  if (puRam00000001476b3828 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam00000001476b3828;
    if ((*(byte *)((longlong)puRam00000001476b3828 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam00000001476b3828 = &UNK_1461ecda0;
        puVar3 = puRam00000001476b3830;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam00000001476b3828,0x20);
        puVar3 = puRam00000001476b3830;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam00000001476b3828,uVar4);
    puVar3 = puRam00000001476b3830;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

