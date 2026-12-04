/* 14354fa30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14354fa30(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  puRam000000014876d038 = &UNK_1461e0350;
  if (lRam000000014876d050 != 0 || lRam000000014876d058 != 0) {
    JumpTo_144fafdb0_144fafda0(0x14876d038);
  }
  puRam000000014876d038 = &UNK_1461e0340;
  if ((ushort)(sRam000000014876d04a - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x14876d038);
  }
  puVar3 = puRam000000014876d068;
  if (puRam000000014876d060 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam000000014876d060;
    if ((*(byte *)((longlong)puRam000000014876d060 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam000000014876d060 = &UNK_1461ecda0;
        puVar3 = puRam000000014876d068;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam000000014876d060,0x20);
        puVar3 = puRam000000014876d068;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam000000014876d060,uVar4);
    puVar3 = puRam000000014876d068;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

