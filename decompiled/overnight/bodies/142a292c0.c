/* 142a292c0 | Ghidra decompilation */

void FUN_142a292c0(undefined8 *param_1,undefined4 param_2,char param_3)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  ulonglong uStack_20;
  
  puVar1 = (ulonglong *)*param_1;
  if ((param_3 == '\0') || (param_3 == '\x06')) {
    return;
  }
  AcquireRecursiveGameLock();
  if ((char)puVar1[0xcd] != '\x01') goto FUN_144d9dab0;
  uVar3 = puVar1[0xcc];
  if (uVar3 < 0x10) {
    puVar6 = (ulonglong *)puVar1[200];
    if (puVar1 + 200 == puVar6) {
      uStack_20 = CONCAT44(uStack_20._4_4_,3);
      Call_140268dd0_1402675a0(0x146dd5b58,1);
      goto code_r0x000142a293b3;
    }
    uVar5 = *puVar6;
    puVar4 = (ulonglong *)puVar6[1];
    *(ulonglong **)(uVar5 + 8) = puVar4;
    *puVar4 = uVar5;
    puVar6[1] = (ulonglong)puVar6;
    *puVar6 = (ulonglong)(puVar1 + 0xca);
    puVar6[1] = puVar1[0xcb];
    puVar1[0xcb] = (ulonglong)puVar6;
    *(ulonglong **)puVar6[1] = puVar6;
    puVar1[0xcc] = uVar3 + 1;
    puVar4 = puVar6 + 2;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    *(undefined1 *)((longlong)puVar6 + 0x49) = 1;
    puVar6 = puVar6 + 10;
  }
  else {
code_r0x000142a293b3:
    puVar4 = (ulonglong *)FUN_144fac3c0(puVar1[4],0x50,0x10);
    if (puVar4 == (ulonglong *)0x0) goto FUN_144d9dab0;
    *(undefined1 *)((longlong)puVar4 + 0x39) = 0;
    puVar4[6] = 0;
    puVar6 = puVar4 + 8;
    puVar4[4] = 0;
    puVar4[5] = 0;
  }
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar7 = (undefined8 *)((longlong)puVar4 + 0xfU & 0xfffffffffffffff0);
  if (puVar7 != (undefined8 *)0x0) {
    *puVar7 = puVar1;
    *(undefined4 *)(puVar7 + 1) = param_2;
  }
  puVar4[4] = (ulonglong)FUN_142a29460;
  puVar4[5] = (ulonglong)FUN_1408d04c0;
  puVar4[6] = (ulonglong)NoOp_140004380;
  if (puVar1[6] == 0) {
    puVar1[6] = (ulonglong)puVar4;
code_r0x000142a29443:
    puVar1[5] = (ulonglong)puVar4;
  }
  else {
    *(ulonglong **)(puVar1[6] + 0x40) = puVar4;
    puVar4[9] = puVar1[6];
    puVar1[6] = (ulonglong)puVar4;
    if (puVar1[5] == 0) goto code_r0x000142a29443;
  }
  puVar1[7] = puVar1[7] + 1;
FUN_144d9dab0:
  puVar6 = puVar1 + 2;
  *(int *)puVar6 = (int)*puVar6 + -1;
  uVar3 = *puVar1;
  if ((int)*puVar6 == 0) {
    do {
      uVar5 = uVar3;
      LOCK();
      if (uVar5 == *puVar1) {
        *puVar1 = (ulonglong)((int)uVar5 - 1) | 0xffffffff00000000;
        uVar3 = uVar5;
      }
      else {
        uVar3 = *puVar1;
      }
      UNLOCK();
    } while (uVar5 != uVar3);
    if ((uVar5 & 0xfffffffe) != 0) {
      puVar6 = puVar1 + 1;
      uStack_20 = puVar1[1];
      while( true ) {
        while ((longlong)uStack_20 < 0) {
          cVar2 = FUN_1400062d0(puVar6,1,&uStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (uStack_20 == *puVar6) {
          *puVar6 = uStack_20 + 0x100000000;
          uVar3 = uStack_20;
        }
        else {
          uVar3 = *puVar6;
        }
        UNLOCK();
        if (uStack_20 == uVar3) break;
        uStack_20 = uVar3;
      }
      return;
    }
  }
  return;
}

