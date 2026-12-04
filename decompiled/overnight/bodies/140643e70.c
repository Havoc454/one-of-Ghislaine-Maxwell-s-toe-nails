/* 140643e70 | Ghidra decompilation */

longlong thunk_FUN_140643e80(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  byte bStack_44;
  byte bStack_42;
  byte bStack_41;
  
  lVar6 = *param_2;
  lVar4 = FUN_140644010(*(undefined8 *)(lVar6 + 0xa0));
  if (lVar4 != 0) {
    InitObject_VTable_146676680_140644040(lVar4,lVar6);
  }
  FUN_144ff2000(lVar4,param_2[1]);
  FUN_140644020(lVar4,*(undefined4 *)(param_1 + 0xc),param_2[1]);
  uVar3 = *(uint *)(param_1 + 8) >> 8 & 3;
  if (uVar3 == 2) {
    uStack_50 = 0x3f800000;
    FUN_145146ab0(param_2[0x11],*(undefined4 *)(param_1 + 0x14),&uStack_50);
    uVar1 = uStack_50;
  }
  else {
    if (uVar3 != 1) {
      lVar6 = param_1 + 0x14;
      goto code_r0x000140643ef4;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  lVar6 = param_1 + 0x18;
  FUN_140d7c120(lVar4,uVar1);
code_r0x000140643ef4:
  if (*(char *)(param_1 + 8) != '\0') {
    lVar7 = 0;
    do {
      FUN_140645720(&uStack_48);
      uStack_50 = *(undefined4 *)(param_1 + 0xc);
      uStack_4c = *(undefined4 *)(lVar6 + lVar7 * 8);
      uVar3 = *(uint *)(lVar6 + 4 + lVar7 * 8);
      uStack_48 = uVar3 >> 7 & 0xff;
      bVar2 = (byte)uVar3;
      bStack_44 = bVar2 & 1;
      bStack_41 = bVar2 >> 1 & 7;
      bStack_42 = bVar2 >> 4 & 7;
      FUN_140645540(lVar4,&uStack_50);
      lVar7 = lVar7 + 1;
    } while ((uint)lVar7 < (uint)*(byte *)(param_1 + 8));
  }
  (*pcRam0000000149e460a8)(0x149e46090,lVar4,param_2[1]);
  uVar5 = FUN_144ff1d80(param_1 + 0x10 + (longlong)*(int *)(param_1 + 0x10),param_2);
  FUN_144ff2930(lVar4,uVar5,1);
  return lVar4;
}

