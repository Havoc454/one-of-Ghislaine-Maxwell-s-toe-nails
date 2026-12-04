/* 1430c1280 | Ghidra decompilation */

void FUN_1430c1280(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined7 uVar10;
  longlong lVar9;
  longlong lVar11;
  undefined4 *puVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar7 = *(undefined8 *)(param_2 + 8);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  *(undefined1 *)((longlong)puVar1 + uVar8 + 0x124) = 1;
  cVar3 = FUN_1403c67d0(uVar7,0x68add780);
  *(byte *)((longlong)puVar1 + uVar8 + 0x130) =
       *(byte *)((longlong)puVar1 + uVar8 + 0x130) & 0xfb | cVar3 << 2;
  cVar3 = FUN_1403c67d0(uVar7,0x2693bd47);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  *(byte *)(lVar11 + 8) = *(byte *)(lVar11 + 8) & 0xf7 | cVar3 << 3;
  cVar3 = FUN_1403c67d0(uVar7,0x73d36376);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  *(byte *)(lVar11 + 8) = *(byte *)(lVar11 + 8) & 0xef | cVar3 << 4;
  FUN_1403c60d0(&uStack_38,uVar7,0x50ec2eb3);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  puVar12 = (undefined4 *)((longlong)puVar1 + uVar8 + 0x128);
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    puVar12 = (undefined4 *)0x0;
  }
  *puVar12 = uStack_38;
  FUN_1403c60d0(&uStack_38,uVar7,0xe3de027a);
  puVar12[1] = uStack_38;
  cVar3 = FUN_1403c67d0(uVar7,0x2cc97012);
  *(byte *)(puVar12 + 2) = *(byte *)(puVar12 + 2) & 0xbf | cVar3 << 6;
  cVar3 = FUN_1403c67d0(uVar7,0xcdd51629);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  *(byte *)(lVar11 + 8) = *(byte *)(lVar11 + 8) & 0xdf | cVar3 << 5;
  bVar4 = FUN_1403c67d0(uVar7,0xebcd7dd0);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  *(byte *)(lVar11 + 8) = *(byte *)(lVar11 + 8) & 0xfe | bVar4;
  cVar3 = FUN_1403c67d0(uVar7,0xfe490b92);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  *(byte *)(lVar11 + 8) = *(byte *)(lVar11 + 8) & 0xfd | cVar3 * '\x02';
  bVar4 = FUN_1403c67d0(uVar7,0xb49aa02e);
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  *(byte *)(lVar11 + 9) = *(byte *)(lVar11 + 9) & 0xfe | bVar4;
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar8 = (ulonglong)((~*puVar1 & 1) * 0x140);
  lVar11 = (longlong)puVar1 + uVar8 + 0x128;
  if (*(char *)((longlong)puVar1 + uVar8 + 0x124) == '\0') {
    lVar11 = 0;
  }
  if ((*(byte *)(lVar11 + 8) & 4) != 0) {
    lVar9 = *(longlong *)(param_1 + 0x10);
    lVar6 = FUN_144da6540(*(undefined4 *)(lVar9 + 0x9c));
    if (lVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(lVar6 + 0x1080);
    }
    uVar10 = (undefined7)((ulonglong)lVar11 >> 8);
    lVar11 = JumpTo_1450718c0_1450718b0(lVar9);
    if (lVar11 != 0) {
      FUN_14501bda0(*(undefined8 *)(lVar11 + 0x308),
                    CONCAT71(uVar10,*(undefined1 *)(lVar11 + 0x2a45)),&uStack_38,
                    *(undefined2 *)(lVar11 + 0x2b1c),*(undefined1 *)(lVar11 + 0x2b1e));
      uVar2 = uRam000000014a9b3f50;
      uVar5 = FUN_1437b20c0(uVar7);
      uVar7 = FUN_14501bc50(CONCAT44(uStack_34,uStack_38));
      cVar3 = FUN_140be9b10(uVar7,0,uVar5,0x3d1fbe77,uVar2,1);
      if (cVar3 != '\0') {
        lVar11 = (longlong)*(uint **)(param_1 + 0xb50) +
                 (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x128;
        lVar9 = 0;
        if (*(char *)(lVar11 + -4) != '\0') {
          lVar9 = lVar11;
        }
        *(byte *)(lVar9 + 8) = *(byte *)(lVar9 + 8) | 1;
      }
    }
  }
  lVar11 = (longlong)*(uint **)(param_1 + 0xb50) +
           (ulonglong)((~**(uint **)(param_1 + 0xb50) & 1) * 0x140) + 0x128;
  lVar9 = 0;
  if (*(char *)(lVar11 + -4) != '\0') {
    lVar9 = lVar11;
  }
  if ((*(byte *)(lVar9 + 8) & 0x10) != 0) {
    *(byte *)(param_1 + 0xb9c) = *(byte *)(param_1 + 0xb9c) | 2;
  }
  return;
}

