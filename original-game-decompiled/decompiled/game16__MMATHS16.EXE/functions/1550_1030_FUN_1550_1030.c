
/* ==== FUN_1550_1030 @ 1550:1030 ==== 
 * signature: undefined __stdcall16far FUN_1550_1030(void)
 * body: 1550:1030-1550:10c8
 */

void __stdcall16far FUN_1550_1030(undefined1 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_328 [278];
  undefined1 local_212 [262];
  undefined1 local_10c [264];
  undefined2 local_4;
  
  ((undefined1 *)param_1)[1] = 0;
  *param_1 = 0;
  lVar2 = FUN_1010_02c0(*param_2);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 != 0) {
    cVar1 = FUN_1088_0744(lVar2);
    if (cVar1 != '\0') {
      FUN_11e0_0e4a(0x106,local_10c,unaff_SS,2,(int)lVar2,local_4);
      FUN_11e0_0e4a(0x106,local_212,unaff_SS,3,(int)lVar2,local_4);
      FUN_1170_105c(2,local_10c,unaff_SS,local_328,unaff_SS);
      FUN_1180_046a(local_212,unaff_SS,local_328,unaff_SS);
      FUN_1170_0f02(param_1,local_328,unaff_SS);
    }
  }
  return;
}


