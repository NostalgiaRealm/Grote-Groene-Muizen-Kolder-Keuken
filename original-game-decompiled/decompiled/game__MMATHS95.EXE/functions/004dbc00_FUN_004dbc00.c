
/* ==== FUN_004dbc00 @ 004dbc00 ==== 
 * signature: undefined __stdcall FUN_004dbc00(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004dbc00-004dbd7b
 */

void FUN_004dbc00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_0041d390();
  if ((char)uVar2 != '\0') {
    FUN_00451970(&DAT_00510970,0x109,0x2c);
    FUN_004f45b0(param_2,param_3,&DAT_00510971);
    return;
  }
  iVar1 = *(int *)(*param_1 + 8);
  if (iVar1 == 0) {
    FUN_00451970(&DAT_00510970,0x109,0x24);
    FUN_004f45b0(param_2,param_3,&DAT_00510971);
    return;
  }
  FUN_00451970(&DAT_00510970,0x109,0x1e);
  iVar4 = 0;
  FUN_004f45b0(param_2,param_3,&DAT_00510971);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      iVar3 = *param_1 + iVar5;
      local_10 = *(undefined4 *)(iVar3 + 0x14);
      local_c = *(undefined4 *)(iVar3 + 0x18);
      local_8 = *(undefined4 *)(iVar3 + 0x1c);
      local_4 = *(undefined4 *)(iVar3 + 0x20);
      FUN_004de350(&local_10,param_2,param_3);
      FUN_00451970(&DAT_00510970,0x109,0x25);
      FUN_004f45b0(param_2,param_3,&DAT_00510971);
      FUN_004de350(&local_8,param_2,param_3);
      if (iVar1 - iVar4 != 1) {
        FUN_00451970(&DAT_00510970,0x109,0x20);
        FUN_004f45b0(param_2,param_3,&DAT_00510971);
      }
      iVar5 = iVar5 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_00451970(&DAT_00510970,0x109,0x1f);
  FUN_004f45b0(param_2,param_3,&DAT_00510971);
  return;
}


