
/* ==== FUN_004de990 @ 004de990 ==== 
 * signature: undefined4 __stdcall FUN_004de990(short param_1, short param_2, int * param_3)
 * body: 004de990-004de9b5
 */

undefined4 FUN_004de990(short param_1,short param_2,int *param_3)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (param_1 <= DAT_0051087c) {
    uVar1 = FUN_00435150(param_1,param_2,param_3);
    return uVar1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


