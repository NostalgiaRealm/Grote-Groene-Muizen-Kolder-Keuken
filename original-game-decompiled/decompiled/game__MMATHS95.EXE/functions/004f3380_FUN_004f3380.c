
/* ==== FUN_004f3380 @ 004f3380 ==== 
 * signature: byte __stdcall FUN_004f3380(HMENU param_1, short param_2, byte * param_3)
 * body: 004f3380-004f33e7
 */

byte FUN_004f3380(HMENU param_1,short param_2,byte *param_3)

{
  ushort uVar1;
  BOOL BVar2;
  ushort uStack_2;
  
  uStack_2 = 0;
  uVar1 = FUN_004f30b0(param_3,&uStack_2);
  if (uStack_2 != 0) {
    DAT_00514588 = FUN_004f32f0(DAT_00514588,uStack_2,param_2);
  }
  BVar2 = AppendMenuA(param_1,(int)(short)uVar1,(int)param_2,(LPCSTR)(param_3 + 1));
  return -(BVar2 == 0) & 2;
}


