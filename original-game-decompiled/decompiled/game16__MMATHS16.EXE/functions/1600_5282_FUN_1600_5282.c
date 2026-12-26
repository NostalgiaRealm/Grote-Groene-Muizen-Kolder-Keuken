
/* ==== FUN_1600_5282 @ 1600:5282 ==== 
 * signature: undefined __stdcall16far FUN_1600_5282(void)
 * body: 1600:5282-1600:52d8;1600:52da-1600:52f5
 */

undefined1 __stdcall16far FUN_1600_5282(undefined4 param_1,long param_2)

{
  undefined4 *puVar1;
  undefined1 local_7;
  
  local_7 = 0;
  puVar1 = (undefined4 *)FUN_10b0_082a(1,0x76657273);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      FUN_1170_10a6((int)param_2,param_2._2_2_,
                    CONCAT22((int)((ulong)*puVar1 >> 0x10),(int)*puVar1 + 6));
    }
    if (param_1._2_2_ != 0 || (int)param_1 != 0) {
      *(bool *)param_1 = *(byte *)((int)*puVar1 + 2) < 0x80;
    }
    FUN_10f8_02de(puVar1);
    local_7 = 1;
  }
  return local_7;
}


