
/* ==== FUN_1000f4a0 @ 1000f4a0 ==== 
 * signature: undefined __thiscall FUN_1000f4a0(void * this, int * param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000f4a0-1000f710
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1000f4a0(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  DAT_10018550 = param_1;
  DAT_10018554 = param_2;
  DAT_10018558 = param_3;
  DAT_1001855c = param_4;
  DAT_10018560 = param_5;
  DAT_10018564 = param_6;
  DAT_10017fcc = param_1;
  DAT_10017fd0 = param_1 + 0x200;
  DAT_10018010 = 1;
  _DAT_10018000 = 0xb;
  DAT_10018004 = 0x800;
  _DAT_10017fe4 = param_2;
  FUN_1000f400(this,&DAT_10017f50);
  _DAT_10018000 = 10;
  DAT_10018004 = 0x400;
  FUN_1000f400(extraout_ECX,&DAT_10017f60);
  _DAT_10018000 = 0xc;
  DAT_10018004 = 0x1000;
  FUN_1000f400(extraout_ECX_00,(int *)&DAT_10017f70);
  _DAT_10018000 = 8;
  DAT_10018004 = 0x100;
  FUN_1000f400(extraout_ECX_01,(int *)&DAT_10017f80);
  puVar5 = DAT_10018554;
  *DAT_10018554 = DAT_10018558;
  puVar5[1] = DAT_1001855c;
  puVar5[2] = DAT_10018560;
  puVar5[3] = DAT_10018564;
  puVar4 = &DAT_10017f50;
  puVar5 = puVar5 + 0x1d05;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar7 = DAT_10018550;
  for (iVar3 = 0x800; piVar6 = DAT_10018550, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  FUN_1000f7f0();
  FUN_1000f7f0();
  FUN_1000f7f0();
  FUN_1000f7f0();
  iVar3 = 0x800;
  do {
    piVar7 = piVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    piVar7 = piVar6 + 1;
    iVar1 = *piVar6;
    piVar6 = piVar7;
  } while (iVar1 == -1);
  uVar2 = piVar7[-1] ^ 0xffffffff;
  iVar3 = 0;
  if (uVar2 != 0) {
    for (; (uVar2 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
    }
  }
  DAT_10018020._0_2_ = ((short)(piVar7 + -1) - (short)DAT_10018550) * 8 + (short)iVar3;
  *(short *)(DAT_10018554 + 0x1d04) = (short)DAT_10018020;
  FUN_1000f820();
  FUN_1000f820();
  FUN_1000f820();
  FUN_1000f820();
  return;
}


