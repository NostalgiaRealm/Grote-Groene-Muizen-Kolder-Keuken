
/* ==== FUN_00492a50 @ 00492a50 ==== 
 * signature: undefined __stdcall FUN_00492a50(int * param_1, undefined4 * param_2, int param_3)
 * body: 00492a50-00492abe
 */

void FUN_00492a50(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_4;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (puVar1 = (undefined4 *)*DAT_0051456c, puVar1 != (undefined4 *)0x0)) {
    FUN_00491460(puVar1,0x54455854,&local_4);
    uVar2 = FUN_004010e0((int)puVar1);
    *DAT_005145b0 = (short)uVar2;
    FUN_004920b0((byte *)*puVar1,(int)*DAT_005145b0,param_1,param_2,param_3);
    FUN_004193c0((int)*(short *)(*param_1 + 0x22),(int)*(short *)(*param_1 + 0x22),param_1);
  }
  return;
}


