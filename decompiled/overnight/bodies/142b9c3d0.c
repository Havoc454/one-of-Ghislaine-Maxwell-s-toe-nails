/* 142b9c3d0 | Ghidra decompilation */

void FUN_142b9c3d0(longlong *param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined *apuStack_70 [4];
  undefined *puStack_50;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  
  lVar6 = *(longlong *)(param_2 + 0x40);
  lVar3 = *param_1;
  lVar4 = param_1[1];
  if (*(int *)(lVar6 + 0xac) != 0) {
    uVar2 = *(undefined4 *)(lVar6 + 0x78);
    uVar5 = *(undefined8 *)(lVar6 + 0x80);
    apuStack_70[0] = &UNK_144f01525;
    uStack_40 = FUN_144f015d0(uVar2,uVar5);
    puStack_50 = &UNK_144f01538;
    lVar6 = FUN_145647140();
    lVar6 = -lVar6;
    puStack_38 = auStack_48 + lVar6;
    uStack_3c = 0;
    *(undefined **)((longlong)apuStack_70 + lVar6) = &UNK_144f01562;
    FUN_144f016e0(uVar2,uVar5,&uStack_40);
    puVar7 = puStack_38;
    uVar8 = (ulonglong)uStack_3c;
    uVar9 = uVar8 * 0x10;
    puVar1 = puStack_38 + uVar9;
    *(undefined **)((longlong)apuStack_70 + lVar6) = &UNK_144f01588;
    FUN_144f01cd0(puVar7,puVar1,uVar8);
    while (uVar8 != 0) {
      *(undefined **)((longlong)apuStack_70 + lVar6) = &UNK_144f015b2;
      FUN_140088aa0(puVar7,lVar3 + 0xc0,lVar4);
      puVar7 = puVar7 + 0x10;
      uVar9 = uVar9 - 0x10;
      uVar8 = uVar9;
    }
  }
  return;
}

