
/* ==== FUN_1280_014e @ 1280:014e ==== 
 * signature: undefined __cdecl16far FUN_1280_014e(void)
 * body: 1280:014e-1280:018e;1280:0190-1280:024e
 */

undefined4 * __cdecl16far FUN_1280_014e(void)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_2e [16];
  undefined4 local_1e;
  undefined4 *local_1a;
  undefined4 *local_a;
  undefined2 local_4;
  
  local_a = (undefined4 *)FUN_1068_082c();
  if (local_a != (undefined4 *)0x0) {
    lVar2 = FUN_1078_14be(10000);
    local_4 = (undefined2)((ulong)lVar2 >> 0x10);
    if (lVar2 == 0) {
      FUN_1068_0546();
    }
    else {
      cVar1 = FUN_1288_0a82(0x992,0x1610);
      if (cVar1 == '\0') {
        FUN_1068_0546();
      }
      FUN_1080_0e30((int)lVar2,local_4);
    }
  }
  if (local_a != (undefined4 *)0x0) {
    FUN_1120_0e94(0x3c4,*local_a);
    FUN_1010_0446(0,local_a);
    local_1a = local_a;
    local_1e = 0;
    FUN_1168_07b6(local_2e,unaff_SS);
    FUN_1258_0412(0,DAT_1610_29f0);
    FUN_1258_0d48();
    FUN_1290_01e6(0x20001,0,
                  *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                  -0x138,((int *)DAT_1610_0cc8)[1]);
    *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x45) = 1;
    FUN_1168_0844(local_2e,unaff_SS);
  }
  return (undefined4 *)local_a;
}


