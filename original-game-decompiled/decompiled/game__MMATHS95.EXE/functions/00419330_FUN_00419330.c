
/* ==== FUN_00419330 @ 00419330 ==== 
 * signature: uint __stdcall FUN_00419330(int * param_1, int param_2, int param_3)
 * body: 00419330-0041937b
 */

uint FUN_00419330(int *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int local_8;
  int local_4;
  
  FUN_00419300(param_1,param_3,&local_4,&local_8);
  uVar1 = (undefined2)((uint)param_2 >> 0x10);
  if (param_2 < local_4) {
    return CONCAT22(uVar1,0xffff);
  }
  return CONCAT22(uVar1,(ushort)(local_8 < param_2));
}


