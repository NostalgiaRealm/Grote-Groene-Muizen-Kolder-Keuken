
/* ==== FUN_004b0880 @ 004b0880 ==== 
 * signature: uint * __stdcall FUN_004b0880(int param_1, undefined4 param_2, WORD param_3)
 * body: 004b0880-004b0a1a
 */

uint * FUN_004b0880(int param_1,undefined4 param_2,WORD param_3)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short local_2;
  
  if (DAT_0051258a == '\0') {
    return (uint *)0x0;
  }
  uVar1 = FUN_00411670(0);
  puVar4 = (uint *)FUN_0040dd10(0x6c);
  FUN_00411670(uVar1);
  if (puVar4 == (uint *)0x0) {
    sVar3 = -0x6c;
  }
  else {
    sVar3 = FUN_004b0130(param_1,param_2);
    if ((sVar3 == 0) && (local_2 = *(short *)(param_1 + 0x2a), local_2 != 0)) {
      *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf7;
      *(undefined2 *)(param_1 + 0x2a) = 0;
    }
  }
  if (sVar3 == 0) {
    *(undefined4 *)(*puVar4 + 2) = param_2;
    *(undefined2 *)*puVar4 = 1;
    *(short *)(*puVar4 + 0x3e) = local_2;
    cVar2 = FUN_0049e2c0(local_2);
    *(char *)(*puVar4 + 0x5e) = cVar2;
    FUN_0049dbe0((int *)puVar4,0);
    FUN_0049dd00((int *)puVar4,DAT_00512ac6,(short *)(param_1 + 0x18),(short *)(param_1 + 0x18));
    FUN_0049dfb0((int *)puVar4,param_3);
    FUN_0049e230((int *)puVar4);
    uVar5 = FUN_0049e3b0(local_2);
    *(undefined4 *)(*puVar4 + 0x22) = uVar5;
    if ((*(byte *)(param_1 + 0x21) & 8) != 0) {
      *(undefined1 *)(*puVar4 + 0xb) = 1;
      uVar5 = FUN_0049e410(local_2);
      *(undefined4 *)(*puVar4 + 0xe) = uVar5;
      uVar6 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\r',2);
      if (uVar6 == 1) {
        *(undefined4 *)(*puVar4 + 0xe) = 0xffffffff;
      }
      else if (uVar6 == 2) {
        uVar6 = *(uint *)(param_1 + 0x20) >> 0x18;
        if (uVar6 == 0) {
          uVar6 = 10;
        }
        *(uint *)(*puVar4 + 0xe) = uVar6 * 1000;
      }
    }
    if ((*(byte *)(param_1 + 0x20) & 0x20) == 0) {
      FUN_0049ecd0((int *)puVar4,'\0');
    }
    iVar7 = FUN_0049e530(local_2);
    *(short *)(*puVar4 + 0x58) = (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2);
    DAT_005125be = 0;
    DAT_00512d06 = 0;
    return puVar4;
  }
  if (puVar4 != (uint *)0x0) {
    FUN_0040b0f0(puVar4);
  }
  if (local_2 != 0) {
    FUN_0049da30(local_2);
  }
  DAT_005125be = sVar3;
  DAT_00512d06 = 1;
  return (uint *)0x0;
}


