
/* ==== FUN_14c0_0946 @ 14c0:0946 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0946(void)
 * body: 14c0:0946-14c0:0977
 */

void __stdcall16far
FUN_14c0_0946(undefined1 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
             undefined2 param_5)

{
  undefined3 uVar1;
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = param_5;
  local_6 = param_4;
  uVar1 = (undefined3)((ulong)param_4 >> 8);
  FUN_14c0_069e(0xf16,0x10b8,&local_8,unaff_SS,(int)CONCAT31(uVar1,param_1),param_2,
                (int)CONCAT31(uVar1,param_3));
  return;
}


