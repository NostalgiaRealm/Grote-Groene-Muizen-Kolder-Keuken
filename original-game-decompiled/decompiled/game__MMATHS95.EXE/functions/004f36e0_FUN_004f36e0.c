
/* ==== FUN_004f36e0 @ 004f36e0 ==== 
 * signature: byte __stdcall FUN_004f36e0(HMENU param_1, short param_2, char param_3)
 * body: 004f36e0-004f370e
 */

byte FUN_004f36e0(HMENU param_1,short param_2,char param_3)

{
  BOOL BVar1;
  
  BVar1 = EnableMenuItem(param_1,(int)(short)(param_2 + -1),(uint)CONCAT11(4,-(param_3 == '\0') & 3)
                        );
  return -(BVar1 == -1) & 2;
}


