/* 142472460 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142473090(void)

{
  code *pcVar1;
  ulonglong *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  FUN_1424731c0();
  lVar3 = lRam00000001475df180;
  if (lRam00000001475df180 != 0) {
    uVar7 = uRam00000001475df178 >> 0x10;
    uVar5 = uRam00000001475df190 >> 0x10;
    uVar6 = uRam00000001475df168 >> 0x10;
    uVar8 = uRam00000001475df170 >> 0x10;
    Import_XMemMapPhysicalPages_145f3fce0(lRam00000001475df150,uVar7,0);
    Import_XMemMapPhysicalPages_145f3fce0(lRam00000001475df148,uVar8,0);
    Import_XMemMapPhysicalPages_145f3fce0(lRam00000001475df140,uVar6,0);
    Import_XMemMapPhysicalPages_145f3fce0(lRam00000001475df188,uVar5,0);
    Import_XMemFreePhysicalPages_145f3fd10(uVar7 + uVar8 + uVar6 + uVar5,lVar3);
    FreeGameMemory(lVar3);
  }
  if (lRam00000001475df150 != 0) {
    VirtualFree(lRam00000001475df150,0,0x8000);
  }
  if (lRam00000001475df148 != 0) {
    VirtualFree(lRam00000001475df148,0,0x8000);
  }
  if (lRam00000001475df140 != 0) {
    VirtualFree(lRam00000001475df140,0,0x8000);
  }
  if (lRam00000001475df188 != 0) {
    VirtualFree(lRam00000001475df188,0,0x8000);
  }
  puRam00000001475df0e8 = &UNK_1461e0350;
  if (lRam00000001475df100 != 0 || lRam00000001475df108 != 0) {
    JumpTo_144fafdb0_144fafda0(0x1475df0e8);
  }
  puRam00000001475df0e8 = &UNK_1461e0340;
  if ((ushort)(sRam00000001475df0fa - 1U) < _DAT_14a943ab8) {
    FUN_1401088a0(0x1475df0e8);
  }
  puVar2 = puRam00000001475df118;
  if (puRam00000001475df110 != (undefined8 *)0x0) {
    FUN_144fafef0();
    pcVar1 = *(code **)*puRam00000001475df110;
    if ((*(byte *)((longlong)puRam00000001475df110 + 0x11) & 2) == 0) {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        *puRam00000001475df110 = &UNK_1461ecda0;
        puVar2 = puRam00000001475df118;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 0;
    }
    else {
      if (pcVar1 == DestroyObject_Size_0x20_1406b9ad0) {
        FreeGameMemory(puRam00000001475df110,0x20);
        puVar2 = puRam00000001475df118;
        goto joined_r0x000144fafeac;
      }
      uVar4 = 1;
    }
    (*pcVar1)(puRam00000001475df110,uVar4);
    puVar2 = puRam00000001475df118;
  }
joined_r0x000144fafeac:
  while (puVar2 != (ulonglong *)0x0) {
    uVar5 = *puVar2;
    FUN_140108680();
    puVar2 = (ulonglong *)(uVar5 & 0xfffffffffffffff8);
  }
  return;
}

