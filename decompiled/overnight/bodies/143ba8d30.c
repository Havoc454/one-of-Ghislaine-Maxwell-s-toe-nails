/* 143ba8d30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ba8d30(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined2 auStack_590 [4];
  longlong lStack_588;
  undefined4 uStack_580;
  undefined4 uStack_578;
  undefined1 uStack_560;
  undefined1 auStack_558 [1312];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
      lVar3 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      goto LAB_143ba8d7e;
    }
  }
  lVar3 = 0;
LAB_143ba8d7e:
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
      if (*_DAT_14abb6918 != 0 && lVar3 != 0) {
        lVar4 = *_DAT_14abb6918 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]);
        uStack_5a8 = 0x25ae43ee00000000;
        uStack_5f0 = 0x8001000000d0;
        FUN_1450e1440(&uStack_5a0,0);
        FUN_140ecb270(auStack_558);
        FUN_14016a100(&uStack_5f8,lVar3,0x8133de19);
        uStack_5e8 = *(undefined8 *)(lVar3 + 0x70);
        uStack_5e0 = *(undefined8 *)(lVar3 + 0x78);
        FUN_144dc3790(&uStack_5e8,auStack_5d8);
        uStack_5b8 = uStack_598;
        uStack_5c8 = uStack_5a8;
        uStack_5c0 = uStack_5a0;
        FUN_14152d9b0(auStack_558,lVar4,lVar3,&uStack_5c8,0x3f800000,auStack_5d8,&uStack_5f0,
                      uStack_5f8);
        FUN_141ac9120(auStack_558,0x200,1);
        lVar3 = FUN_144dd30d0(*(undefined4 *)(lVar3 + 0x9c));
        if (lVar3 != 0) {
          FUN_142aa7000(auStack_590);
          uStack_580 = 0x3f800000;
          uStack_578 = 7;
          uStack_560 = 1;
          FUN_1450bc1b0(auStack_590,lVar4);
          FUN_142068e30(*(undefined8 *)(lVar3 + 8),*(undefined8 *)(lVar3 + 0x60),auStack_590);
          if (lStack_588 != 0) {
            FUN_1452e2b10(lStack_588,auStack_590[0]);
          }
        }
        FUN_1404b6960(auStack_558);
        return;
      }
    }
  }
  return;
}

