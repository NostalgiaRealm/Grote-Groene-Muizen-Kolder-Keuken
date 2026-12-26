
/* ==== FUN_0046a1b0 @ 0046a1b0 ==== 
 * signature: undefined __stdcall FUN_0046a1b0(undefined4 param_1)
 * body: 0046a1b0-0046a21c
 */

void FUN_0046a1b0(undefined4 param_1)

{
  byte bVar1;
  undefined2 local_8;
  undefined2 uStack_6;
  short sStack_4;
  short sStack_2;
  
  DAT_0050fff8 = param_1;
  bVar1 = (byte)DAT_00511598;
  SetMenu(DAT_00514408,(HMENU)0x0);
  FUN_004703e0((uint)(bVar1 & 2));
  FUN_00467930(&local_8,&uStack_6,&sStack_4,&sStack_2);
  FUN_00470450(CONCAT22(uStack_6,local_8),CONCAT22(sStack_4,uStack_6),sStack_4,sStack_2);
  FUN_00470310();
  return;
}


