
/* ==== FUN_1230_06f2 @ 1230:06f2 ==== 
 * signature: undefined __stdcall16far FUN_1230_06f2(void)
 * body: 1230:06f2-1230:0740
 */

void __stdcall16far FUN_1230_06f2(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_10 [14];
  
  FUN_1230_1078(local_10,unaff_SS,param_3);
  uVar1 = *(undefined2 *)&DAT_1610_1e40;
  FUN_1230_05de(0x6410,uVar1,0x640b,uVar1,0x6415,uVar1,*(undefined1 *)0x6408,*(undefined1 *)0x640a,
                *(undefined1 *)0x6409,CONCAT11((char)((uint)local_10 >> 8),param_2),param_1,local_10
                ,unaff_SS);
  return;
}


