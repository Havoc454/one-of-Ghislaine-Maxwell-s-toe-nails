/* 1433abe10 | Ghidra decompilation */

void FUN_1433abe10(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  longlong *plVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  
  plVar5 = *(longlong **)*param_1;
  lVar2 = *param_2;
  bVar1 = *(byte *)(param_2 + 4);
  lVar3 = *(longlong *)(lVar2 + 0x40);
  puVar4 = *(uint **)(*(longlong *)(lVar2 + 8) + 0x40);
  uVar8 = puVar4[0x41];
  uVar6 = puVar4[0x42];
  cVar7 = FUN_144d9db40(lVar3);
  if (cVar7 == '\0') {
    uVar10 = *(uint *)(*(longlong *)(lVar2 + 0x10) + 8) / 3;
  }
  else {
    uVar10 = *(uint *)(lVar3 + 10) & 0x7fffff;
  }
  bVar11 = (char)uVar8 != '\x06';
  uVar8 = bVar11 + 2;
  if ((char)uVar6 == '\x18') {
    uVar8 = (uint)bVar11;
  }
  puVar9 = (uint *)(**(code **)(*plVar5 + 0x10))(plVar5,0x40,0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,puVar9);
  *puVar9 = puVar4[0x4e] >> 10;
  lVar2 = param_2[1];
  uVar6 = *(uint *)(lVar2 + 0x20);
  puVar9[1] = uVar6;
  puVar9[2] = uVar10;
  puVar9[3] = uVar8;
  puVar9[4] = *puVar4;
  puVar9[5] = (uint)(byte)puVar4[0x34];
  puVar9[6] = puVar4[0x14];
  puVar9[7] = (uint)(byte)puVar4[0x39];
  puVar9[8] = puVar4[4];
  puVar9[9] = (uint)(byte)puVar4[0x35];
  puVar9[10] = (uint)(bVar1 < 2);
  puVar9[0xb] = 0;
  uVar8 = FUN_144ed9050(*(undefined4 *)(lVar2 + 0x50));
  puVar9[0xc] = uVar8;
  puVar9[0xd] = uVar6 * 8 + 0x1c;
  puVar9[0xe] = uVar6 * 0xc + 0x1c;
  puVar9[0xf] = *(uint *)(lVar2 + 0x40);
  param_2[3] = (longlong)puVar9;
  return;
}

