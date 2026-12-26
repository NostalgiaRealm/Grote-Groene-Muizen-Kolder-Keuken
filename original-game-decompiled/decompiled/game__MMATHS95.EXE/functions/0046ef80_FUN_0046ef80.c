
/* ==== FUN_0046ef80 @ 0046ef80 ==== 
 * signature: int __stdcall FUN_0046ef80(byte * param_1, undefined4 param_2, uint param_3)
 * body: 0046ef80-0046f01f
 */

int FUN_0046ef80(byte *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_118 [70];
  
  iVar3 = 0;
  FUN_00427cc0(local_118,param_1,2);
  if (DAT_005125be == 0) {
    DAT_005125be = 0;
    cVar1 = FUN_0046ef70(local_118);
    if (cVar1 != '\0') {
      iVar2 = FUN_00466dc0(0x16,local_118);
      if (iVar2 == 0) {
        iVar2 = FUN_00466dc0(0x1a,local_118);
        if (iVar2 == 0) {
          DAT_005125be = 0x1b;
        }
        else {
          iVar3 = FUN_004f0f30(local_118,0,param_3);
        }
      }
      else {
        iVar3 = FUN_0046ee20(local_118);
      }
    }
  }
  return iVar3;
}


