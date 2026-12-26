
/* ==== FUN_1600_141a @ 1600:141a ==== 
 * signature: undefined __stdcall16far FUN_1600_141a(void)
 * body: 1600:141a-1600:147f
 */

undefined2 __stdcall16far FUN_1600_141a(uint param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_8e [136];
  undefined1 local_6 [2];
  int local_4;
  
  uVar4 = 0x1610;
  uVar2 = param_3;
  iVar1 = OPENFILE(unaff_CS,0x100,local_8e,unaff_SS,param_2);
  if ((iVar1 != -1) &&
     (uVar3 = param_3, local_4 = _LCREAT((uint *)&UINT_1610_1740,param_1,param_2), local_4 != -1)) {
    _LCLOSE((uint *)&UINT_1610_1740,local_4,uVar3,uVar2,uVar4);
    uVar2 = FUN_12a8_08a2(local_6,unaff_SS,-((param_1 & 1) == 0) & 2,param_2,param_3);
    return uVar2;
  }
  return 0xffff;
}


