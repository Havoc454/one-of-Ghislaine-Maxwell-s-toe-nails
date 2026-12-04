/* 1431bce10 | Ghidra decompilation */

void FUN_1431bce10(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 uStack_31;
  
  lVar4 = *(longlong *)(param_1 + 8);
  if (*(int *)(lVar4 + 0xc) == param_3) {
    lVar6 = FUN_144e6ea40(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
    if (lVar6 != 0) {
      uVar7 = AddressAt_40_144e6e9f0(lVar6);
      bVar5 = FUN_1431bcd80(uVar7,*(undefined4 *)(lVar4 + 8),param_3);
      if (*(byte *)(param_1 + 0x28) != bVar5) {
        *(byte *)(param_1 + 0x28) = bVar5;
        iVar1 = *(int *)(lVar4 + 0x10);
        if ((iVar1 == 2) || (((iVar1 != 0 & bVar5) == 0 && (bVar5 != 0 || iVar1 == 1)))) {
          lVar6 = FUN_144d9f7c0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
          uVar2 = *(uint *)(lVar4 + 0x14);
          uVar3 = *(uint *)(lVar4 + 0x18);
          lVar6 = lVar6 + 0x1fd0;
          if ((uVar3 & 0xfffffffd) == 0) {
            if ((uVar2 & 0xfffffffd) == 0) {
              FUN_140bd3520(lVar6);
            }
            if (uVar2 - 1 < 2) {
              FUN_140437dc0(lVar6);
            }
          }
          if (uVar3 - 1 < 2) {
            if ((uVar2 & 0xfffffffd) == 0) {
              FUN_140a00ca0(lVar6);
            }
            if (uVar2 - 1 < 2) {
              FUN_140fc8c50(lVar6);
            }
          }
          if (*(char *)(lVar4 + 0x1c) == '\x01') {
            uStack_31 = 0xff;
            FUN_1400b2530(uVar7,*(undefined4 *)(lVar4 + 8),FUN_1431bce10,param_1,&uStack_31);
          }
        }
      }
    }
  }
  return;
}

