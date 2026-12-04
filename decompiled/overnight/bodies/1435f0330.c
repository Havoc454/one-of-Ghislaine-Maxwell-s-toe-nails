/* 1435f0330 | Ghidra decompilation */

undefined1 FUN_1435f0330(longlong *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 uStack_31;
  
  lVar3 = *param_1;
  puVar5 = (uint *)AllocateGameMemory16(0x508);
  if (puVar5 != (uint *)0x0) {
    puVar5[0] = 0x10;
    puVar5[1] = 0;
    uVar2 = *(uint *)(lVar3 + 4);
    if ((ulonglong)uVar2 != 0) {
      if (0x10 < uVar2) {
        *puVar5 = uVar2;
      }
      puVar8 = puVar5 + 4;
      lVar9 = lVar3 + 0x10;
      do {
        *(undefined8 *)(puVar8 + -2) = *(undefined8 *)(lVar9 + -8);
        FUN_142036dd0(puVar8,lVar9);
        *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(lVar9 + 0x10);
        uVar6 = *(undefined8 *)(lVar9 + 0x20);
        *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(lVar9 + 0x18);
        *(undefined8 *)(puVar8 + 8) = uVar6;
        *(undefined8 *)(puVar8 + 10) = *(undefined8 *)(lVar9 + 0x28);
        puVar8[0x10] = *(uint *)(lVar9 + 0x40);
        uVar6 = *(undefined8 *)(lVar9 + 0x38);
        lVar10 = lVar9 + 0x48;
        *(undefined8 *)(puVar8 + 0xc) = *(undefined8 *)(lVar9 + 0x30);
        *(undefined8 *)(puVar8 + 0xe) = uVar6;
        puVar8 = puVar8 + 0x14;
        lVar9 = lVar9 + 0x50;
      } while (lVar10 != lVar3 + 8 + (ulonglong)uVar2 * 0x50);
      puVar5[1] = uVar2;
    }
  }
  uVar6 = FUN_144da2350(puVar5);
  LOCK();
  *(undefined8 *)(lVar3 + 0xc68) = uVar6;
  UNLOCK();
  FUN_1402af490(*(undefined4 *)(lVar3 + 0xbe0),*(longlong *)(lVar3 + 0xc68) + 8,
                *(undefined4 *)(*(longlong *)(lVar3 + 0xc68) + 4));
  uStack_31 = 0;
  puVar7 = (undefined1 *)FUN_144da2350(lVar3 + 0xc66);
  uVar4 = FUN_1453c6a60(&uStack_31);
  LOCK();
  uVar1 = *puVar7;
  *puVar7 = uVar4;
  UNLOCK();
  return uVar1;
}

