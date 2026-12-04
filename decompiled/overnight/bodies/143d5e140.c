/* 143d5e140 | Ghidra decompilation */

void FUN_143d5e140(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = (undefined8 *)*param_1;
  uVar2 = *(undefined8 *)param_1[1];
  uVar3 = puVar1[1];
  uStack_38 = 0;
  uStack_30 = vmovlps_avx(SUB6416(ZEXT464(0x40000000),0));
  uStack_28 = 0x10000;
  uStack_48 = uVar2;
  uStack_40 = param_2;
  iVar5 = FUN_143d5e280();
  if (iVar5 != -1) {
    if ((*(char *)*puVar1 == '\0') && (cVar4 = FUN_143d5e6f0(uVar3,uVar2,iVar5), cVar4 == '\0')) {
      return;
    }
    lVar6 = FUN_14096f9f0(uVar2,iVar5);
    if (((lVar6 != 0) && ((*(byte *)(*(longlong *)(lVar6 + 8) + 0x18) & 1) == 0)) &&
       ((*(uint *)(lVar6 + 0x58) & 0x40000) == 0)) {
      uStack_4c = 0;
      FUN_141aba480(lVar6,0x3f800000,0,&uStack_4c,0,1);
    }
    lVar6 = FUN_141438e80(uVar2,iVar5);
    if (((lVar6 != 0) && ((*(byte *)(*(longlong *)(lVar6 + 8) + 0x18) & 1) == 0)) &&
       ((*(uint *)(lVar6 + 0x58) & 0x40000) == 0)) {
      uStack_4c = 0;
      FUN_141aba480(lVar6,0x3f800000,0,&uStack_4c,0,1);
    }
  }
  return;
}

