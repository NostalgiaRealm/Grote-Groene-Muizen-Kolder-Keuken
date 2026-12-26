
/* ==== FUN_1418_17c8 @ 1418:17c8 ==== 
 * signature: undefined __stdcall16far FUN_1418_17c8(void)
 * body: 1418:17c8-1418:1898;1418:189a-1418:18aa
 */

undefined4 * __stdcall16far FUN_1418_17c8(undefined2 param_1)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)0x0;
  lVar1 = FUN_1290_0550();
  if (((((lVar1 != -1) && (lVar1 = FUN_1220_0000(4,&local_e,unaff_SS,param_1), lVar1 == 4)) &&
       (DAT_1610_0a42 == local_e)) &&
      ((lVar1 = FUN_1220_0000(4,&local_e,unaff_SS,param_1), lVar1 == 4 &&
       (lVar1 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_1), lVar1 == 4)))) &&
     (DAT_1610_0a47 == local_e)) {
    local_6 = FUN_1288_0bb4();
    local_a = (undefined4 *)FUN_1138_0044(local_6);
    if (local_a != (undefined4 *)0x0) {
      uVar2 = FUN_1220_0000(local_6,(int)*local_a,(int)((ulong)*local_a >> 0x10),param_1);
      if (((int)uVar2 == (int)local_6) && ((int)((ulong)uVar2 >> 0x10) == local_6._2_2_)) {
        return local_a;
      }
      FUN_1130_0c7c((undefined4 *)local_a,local_a._2_2_);
    }
  }
  return (undefined4 *)0x0;
}


