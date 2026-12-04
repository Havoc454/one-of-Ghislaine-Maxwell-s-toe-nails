/* 1459b2590 | Ghidra decompilation */

void FUN_1459b2590(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = FUN_1412ec1f0();
  uVar1 = *(undefined4 *)(lVar3 + 0x88);
  uVar4 = *(undefined8 *)(*(longlong *)(lVar3 + 0x80) + 0x20);
  lVar3 = FUN_144f2e340(uVar4,uVar1);
  uVar2 = *(undefined8 *)(lVar3 + 0xf20);
  uVar4 = FUN_144f2e340(uVar4,uVar1);
  FUN_1412ec230(uVar4,CONCAT62((int6)((ulonglong)param_1 >> 0x10),0x108) & 0xffffffff,
                CONCAT71((int7)((ulonglong)param_2 >> 8),1) & 0xffffffff,0,uVar2);
  return;
}

