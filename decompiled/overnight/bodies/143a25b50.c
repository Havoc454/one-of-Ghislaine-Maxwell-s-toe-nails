/* 143a25b50 | Ghidra decompilation */

void thunk_FUN_143a25800(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar4;
  ulonglong in_stack_ffffffffffffff80;
  ulonglong uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 in_stack_ffffffffffffff98;
  ulonglong uVar8;
  undefined8 uStack_58;
  ulonglong uStack_50;
  undefined1 auStack_3e [13];
  byte bStack_31;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar3 = JumpTo_14504c1c0_14504c1b0();
  iVar1 = Call_1407b4e10_1407b4dc0();
  iVar2 = Call_1407b4e10_1407b4d80(uVar3);
  uVar8 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff98 >> 8),1);
  uVar6 = 0;
  FUN_14501f4a0(auStack_3e,3,iVar1,iVar2,CONCAT44(uVar4,1),
                in_stack_ffffffffffffff80 & 0xffffffffffffff00,0xff,1,uVar8);
  bStack_31 = bStack_31 | 0x13;
  uVar7 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  uVar5 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uRam000000014ab56108 =
       FUN_140cc24a0(0x5a005a,0,uRam000000014ab56108,auStack_3e,&uStack_58,0,0,uVar7,
                     uVar8 & 0xffffffff00000000);
  uRam000000014ab56110 =
       FUN_1406ebaa0((iVar2 + 7 >> 3) * (iVar1 + 7 >> 3),4,1,0,0x88,uVar5 & 0xffffffffffffff00,0x2d,
                     uVar7 & 0xffffff00,uRam000000014ab56110);
  uStack_58 = 0xffffffff00000000;
  uStack_50 = uStack_50 & 0xffffffff00000000;
  uRam000000014ab56118 = FUN_1406eb740(uRam000000014ab56110,&uStack_58,uRam000000014ab56118);
  return;
}

