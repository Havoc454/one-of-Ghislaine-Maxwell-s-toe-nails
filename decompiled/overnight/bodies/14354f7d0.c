/* 14354f7d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14355a380(void)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  
  FUN_1424957a0(uRam0000000148fcfb60);
  FUN_1424957a0(uRam0000000148fcfb58);
  puRam0000000148fcfa48 = &UNK_1461e0350;
  if (lRam0000000148fcfa60 != 0 || lRam0000000148fcfa68 != 0) {
    JumpTo_144fafdb0_144fafda0(0x148fcfa48);
  }
  puRam0000000148fcfa48 = &UNK_1461e0340;
  if ((ushort)(sRam0000000148fcfa5a - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x148fcfa48);
  }
  puVar3 = puRam0000000148fcfa78;
  if (puRam0000000148fcfa70 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam0000000148fcfa70;
    if ((*(byte *)((longlong)puRam0000000148fcfa70 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam0000000148fcfa70 = &UNK_1461ecda0;
        puVar3 = puRam0000000148fcfa78;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam0000000148fcfa70,0x20);
        puVar3 = puRam0000000148fcfa78;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam0000000148fcfa70,uVar4);
    puVar3 = puRam0000000148fcfa78;
  }
joined_r0x000144fafeac:
  while (puVar3 != (ulonglong *)0x0) {
    uVar2 = *puVar3;
    FUN_140108680();
    puVar3 = (ulonglong *)(uVar2 & 0xfffffffffffffff8);
  }
  return;
}

