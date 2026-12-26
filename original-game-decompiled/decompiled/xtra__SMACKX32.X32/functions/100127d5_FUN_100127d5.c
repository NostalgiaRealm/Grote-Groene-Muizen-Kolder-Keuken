
/* ==== FUN_100127d5 @ 100127d5 ==== 
 * signature: undefined4 __fastcall FUN_100127d5(undefined4 param_1, undefined4 param_2)
 * body: 100127d5-100127d7
 */

undefined4 __fastcall FUN_100127d5(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}


