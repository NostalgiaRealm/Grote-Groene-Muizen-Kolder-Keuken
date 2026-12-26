
/* ==== FUN_0042d110 @ 0042d110 ==== 
 * signature: undefined __stdcall FUN_0042d110(uint * param_1)
 * body: 0042d110-0042d15b
 */

void FUN_0042d110(uint *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = FUN_0042d8d0(param_1,(byte *)0x0,'\0');
  uVar2 = FUN_0042d3f0();
  *(undefined4 *)
   (*DAT_0051a670 + -0x13c + *(short *)(*(int *)*DAT_005125f0 + 8 + sVar1 * 0x18) * 0x166) = uVar2;
  return;
}


