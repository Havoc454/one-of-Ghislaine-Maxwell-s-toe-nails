/* 1430c1270 | Ghidra decompilation */

void FUN_1430c1270(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  byte *pbVar7;
  longlong lVar8;
  
  uVar2 = *(undefined8 *)(param_2 + 8);
  puVar1 = (undefined1 *)
           ((longlong)*(uint **)(param_1 + 0xb50) +
           (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x134);
  *puVar1 = 1;
  if ((*(byte *)(param_1 + 0xb9b) & 0x10) == 0) {
    bVar4 = FUN_1403c67d0(uVar2,0x68add780);
  }
  else {
    bVar4 = 0;
  }
  puVar1[1] = puVar1[1] & 0xfe | bVar4;
  cVar5 = FUN_1403c67d0(uVar2,0x4039eb5);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0xfd | cVar5 * '\x02';
  cVar5 = FUN_1403c67d0(uVar2,0xbd818d62);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0xfb | cVar5 << 2;
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0xf7;
  cVar5 = FUN_1403c67d0(uVar2,0x9802cd59);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0xef | cVar5 << 4;
  cVar5 = FUN_1403c67d0(uVar2,0x6610b80a);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0xdf | cVar5 << 5;
  cVar5 = FUN_1403c67d0(uVar2,0x3df7695b);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0xbf | cVar5 << 6;
  cVar5 = FUN_1403c67d0(uVar2,0xc7848d13);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  pbVar7 = (byte *)((longlong)puVar3 + uVar6 + 0x135);
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    pbVar7 = (byte *)0x0;
  }
  *pbVar7 = *pbVar7 & 0x7f | cVar5 << 7;
  bVar4 = FUN_1403c67d0(uVar2,0xfea66ad7);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  lVar8 = (longlong)puVar3 + uVar6 + 0x135;
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    lVar8 = 0;
  }
  *(byte *)(lVar8 + 1) = *(byte *)(lVar8 + 1) & 0xfe | bVar4;
  cVar5 = FUN_1403c67d0(uVar2,0x56e2ac3b);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  lVar8 = (longlong)puVar3 + uVar6 + 0x135;
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    lVar8 = 0;
  }
  *(byte *)(lVar8 + 1) = *(byte *)(lVar8 + 1) & 0xfd | cVar5 * '\x02';
  cVar5 = FUN_1403c67d0(uVar2,0x9e3e462a);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  lVar8 = (longlong)puVar3 + uVar6 + 0x135;
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    lVar8 = 0;
  }
  *(byte *)(lVar8 + 1) = *(byte *)(lVar8 + 1) & 0xfb | cVar5 << 2;
  cVar5 = FUN_1403c67d0(uVar2,0xbd87ddad);
  puVar3 = *(uint **)(param_1 + 0xb50);
  uVar6 = (ulonglong)((~*puVar3 & 1) * 0x140);
  lVar8 = (longlong)puVar3 + uVar6 + 0x135;
  if (*(char *)((longlong)puVar3 + uVar6 + 0x134) == '\0') {
    lVar8 = 0;
  }
  *(byte *)(lVar8 + 1) = *(byte *)(lVar8 + 1) & 0xf7 | cVar5 << 3;
  *(byte *)(param_1 + 0xb9b) = *(byte *)(param_1 + 0xb9b) | 0x10;
  return;
}

