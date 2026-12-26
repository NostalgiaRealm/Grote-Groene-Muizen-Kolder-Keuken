
/* ==== FUN_004d8700 @ 004d8700 ==== 
 * signature: undefined __stdcall FUN_004d8700(int * param_1, undefined4 param_2, undefined4 param_3, short param_4, short param_5, short param_6)
 * body: 004d8700-004d8803
 */

void FUN_004d8700(int *param_1,undefined4 param_2,undefined4 param_3,short param_4,short param_5,
                 short param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_0041d390();
  if ((char)uVar2 != '\0') {
    FUN_00451970(&DAT_00510970,0x109,0x2c);
    FUN_004f45b0(param_2,param_3,&DAT_00510971);
    return;
  }
  FUN_00451970(&DAT_00510970,0x109,param_4);
  iVar4 = 0;
  FUN_004f45b0(param_2,param_3,&DAT_00510971);
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    do {
      iVar3 = iVar4 * 8 + *param_1;
      local_8 = *(undefined4 *)(iVar3 + 0x14);
      local_4 = *(undefined4 *)(iVar3 + 0x18);
      FUN_004de350(&local_8,param_2,param_3);
      if (iVar1 - iVar4 != 1) {
        FUN_00451970(&DAT_00510970,0x109,param_5);
        FUN_004f45b0(param_2,param_3,&DAT_00510971);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_00451970(&DAT_00510970,0x109,param_6);
  FUN_004f45b0(param_2,param_3,&DAT_00510971);
  return;
}


