/* 1416c4410 | Ghidra decompilation */

char FUN_1416c4410(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong in_stack_ffffffffffffff28;
  undefined8 *apuStack_c8 [2];
  undefined8 uStack_b8;
  code *pcStack_b0;
  undefined1 auStack_a8 [32];
  undefined2 uStack_88;
  undefined1 auStack_80 [24];
  undefined8 uStack_68;
  undefined1 auStack_60 [24];
  char cStack_48;
  
  puVar8 = auStack_a8;
  bVar3 = false;
  auStack_a8 = ZEXT832(0);
  uStack_88 = 0;
  auStack_80 = auStack_a8._0_24_;
  uStack_68 = 0;
  auStack_60 = ZEXT824(0);
  cStack_48 = '\x01';
  FUN_140066080(param_2,0,puVar8,1,in_stack_ffffffffffffff28 & 0xffffffff00000000);
  uVar4 = auStack_a8._24_8_;
  if (*(char *)(param_2 + 0x344) != '\x03') {
    if ((((*(char *)(param_2 + 0x344) == '\x02') || (*(char *)(param_2 + 0x344) == '\x01')) ||
        (*(char *)(param_2 + 0x344) == '\x05')) || (*(char *)(param_2 + 0x344) == '\x06')) {
      bVar3 = false;
    }
    else {
      puVar8 = (undefined1 *)(ulonglong)*(byte *)(param_2 + 0x344);
      bVar3 = true;
      LOCK();
      if (*(byte *)(param_2 + 0x344) == *(byte *)(param_2 + 0x344)) {
        *(byte *)(param_2 + 0x344) = 3;
      }
      UNLOCK();
    }
  }
  uStack_b8 = 0;
  pcStack_b0 = (code *)0x0;
  uVar2 = *param_1;
  uVar6 = FUN_14082fec0(0,1);
  FUN_14082fee0(uVar2,0x80000000,uVar6,&uStack_b8);
  apuStack_c8[1] = param_1;
  if ((uStack_b8._4_4_ >> 0x1d & 1) == 0) {
    if ((uStack_b8._4_4_ >> 0x1e & 1) != 0) {
      apuStack_c8[1] = param_1 + 1;
    }
    cVar5 = FUN_140051860(uVar4,&uStack_b8,1,apuStack_c8 + 1,apuStack_c8,1);
  }
  else {
    if ((param_1 <= (undefined8 *)((longlong)puRam000000014abce178 + 0x1fffffU) &&
         puRam000000014abce178 <= param_1) &&
       (uVar7 = (longlong)apuStack_c8 - (longlong)ppuRam000000014abce1e8,
       uVar7 < 0x1000000 && ppuRam000000014abce1e8 <= apuStack_c8)) {
      *(undefined1 *)(lRam000000014abce1f8 + (uVar7 >> 9)) = 1;
    }
    apuStack_c8[0] = param_1;
    cVar5 = (*pcStack_b0)(apuStack_c8);
  }
  if (bVar3) {
    cVar1 = *(char *)(param_2 + 0x344);
    LOCK();
    cVar5 = *(char *)(param_2 + 0x344);
    if (cVar1 == cVar5) {
      *(char *)(param_2 + 0x344) = (char)puVar8;
      cVar5 = cVar1;
    }
    UNLOCK();
  }
  if (cStack_48 == '\x01') {
    cVar5 = FUN_140065fd0(auStack_a8);
  }
  return cVar5;
}

