
/* ==== FUN_004b3310 @ 004b3310 ==== 
 * signature: int __stdcall FUN_004b3310(short * param_1, short param_2)
 * body: 004b3310-004b3356
 */

int FUN_004b3310(short *param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    uVar2 = FUN_004c6ee0(DAT_005125f0,param_2);
    if ((short)uVar2 != 0) {
      iVar1 = -0x7ffbf43c;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


