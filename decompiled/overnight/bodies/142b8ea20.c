/* 142b8ea20 | Ghidra decompilation */

void FUN_142b8ea20(longlong param_1,int *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_7c;
  GameString16 aGStack_78 [6];
  
  lVar1 = *(longlong *)(param_1 + 0x250);
  uVar2 = *(undefined8 *)(param_2 + 2);
  if (lVar1 == 0 || *(longlong *)(param_1 + 0x10) == 0) {
    return;
  }
  if (*param_2 == -0x62542e19) {
    FUN_1431a7000(uVar2,&uStack_7c);
    lVar1 = FUN_14176ac90(*(undefined8 *)(lVar1 + 0x10),*(undefined2 *)(lVar1 + 0x18),uStack_7c,0,1)
    ;
    if (lVar1 != 0) {
      uVar3 = FUN_1431aaf80(uVar2);
      uVar4 = FUN_1431aaf40(uVar2);
      uVar5 = FUN_1431aaf00(uVar2);
      uVar6 = FUN_1431aaec0(uVar2);
      uVar7 = FUN_1431aae80(uVar2);
      FUN_1431aad30(uVar2,aGStack_78);
      uVar2 = "";
      if ((GameString16 *)aGStack_78[0].heapStorage.bytes != (GameString16 *)0x0) {
        uVar2 = aGStack_78[0]._0_8_;
      }
      if ((char)aGStack_78[0].inlineStorage.lengthWithInlineFlag < '\0') {
        uVar2 = aGStack_78;
      }
      FUN_14308c8f0(lVar1,uVar2,uVar7,uVar6,uVar5,uVar4,uVar3);
      ReleaseGameString(aGStack_78);
    }
  }
  return;
}

