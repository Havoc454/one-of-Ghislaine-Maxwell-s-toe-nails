/* 14254ba60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14254ba60(uint *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  byte bStack_24;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14abbe940[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14abbe940 + 6)) == *(uint *)(_DAT_14abbe940 + 6))) &&
       (*_DAT_14abbe940 != 0)) {
      lVar5 = *_DAT_14abbe940 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abbe940[1]);
      lVar4 = *(longlong *)(param_1 + 2);
      if (lVar4 == 0) {
        *(undefined1 (*) [16])(lVar5 + 0xc08) = ZEXT816(0);
        return;
      }
      lVar7 = *(longlong *)(lVar5 + 0xbc0);
      if ((lVar7 == 0) || (*(longlong *)(lVar7 + 0x50) == 0)) {
        lVar7 = *(longlong *)(lVar5 + 3000);
      }
      if (lVar7 != 0) {
        uStack_38 = 0;
        uStack_34 = 0x3f80000000000000;
        uStack_2c = 0xbf8000003f800000;
        bStack_24 = *(byte *)(lVar5 + 0x11c9) >> 7;
        if (*(longlong *)(lVar5 + 0xc08) == 0) {
          (**(code **)(lVar5 + 0xc10))(lVar7,&uStack_38,1);
        }
        else {
          (**(code **)(lVar5 + 0xc10))(*(longlong *)(lVar5 + 0xc08),lVar7,&uStack_38,1);
        }
        if (*(longlong *)(lVar7 + 0x50) != 0) {
          FUN_14042fa70(*(longlong *)(lVar7 + 0x50),0x6a045254,uStack_2c & 0xffffffff);
          if (0.0 <= uStack_2c._4_4_) {
            FUN_14042fa70(*(undefined8 *)(lVar7 + 0x50),0xba25ca2b);
          }
        }
        cVar1 = *(char *)(lVar5 + 0x1058);
        cVar6 = *(char *)(lVar5 + 0x1059);
        if (cVar1 != '\x05') {
          cVar6 = cVar1;
        }
        if ((*(byte *)(lVar5 + 0x11ca) & 2) == 0) {
          cVar6 = cVar1;
        }
        if ((bStack_24 & 2) != 0 && cVar6 == '\x01') {
          *(byte *)(lVar5 + 0x11ca) = *(byte *)(lVar5 + 0x11ca) | 8;
        }
        if ((bStack_24 & 1) != 0) {
          FUN_140692b50(lVar5);
        }
        if (lVar4 != 0) {
          FUN_1452f46d0(lVar5,lVar4,_DAT_14abbef40);
        }
      }
      return;
    }
  }
  return;
}

