
/* ==== FUN_1000_9d74 @ 1000:9d74 ==== 
 * signature: undefined __cdecl16near FUN_1000_9d74(void)
 * body: 1000:9d74-1000:9e58
 */

void __cdecl16near FUN_1000_9d74(undefined2 param_1,undefined2 param_2)

{
  uint in_DX;
  undefined1 local_26 [28];
  int local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_6 = FUN_1000_aa18(DAT_1008_0744,DAT_1008_0746,6,0,3,0,0,0,0,0,1,0);
  local_8 = in_DX | local_6;
  if (local_8 != 0) {
    local_4 = in_DX;
    local_a = FUN_1000_aa18(DAT_1008_0748,DAT_1008_074a,2,0,3,0,local_6,in_DX,param_1,param_2,0x20,1
                           );
    if (local_8 != 0 || local_a != 0) {
      FUN_1000_aa18(DAT_1008_074c,DAT_1008_074e,1,0,3,0,local_a,local_8,1,0,local_26);
      FUN_1000_aa18(DAT_1008_0750,DAT_1008_0752,0,0,1,0,local_a,local_8);
      FUN_1000_aa18(DAT_1008_0754,DAT_1008_0756,0,0,1,0,local_a,local_8);
    }
    FUN_1000_aa18(DAT_1008_0754,DAT_1008_0756,0,0,1,0,local_6,local_4);
  }
  return;
}


