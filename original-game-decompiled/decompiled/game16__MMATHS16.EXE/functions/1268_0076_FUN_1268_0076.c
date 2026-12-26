
/* ==== FUN_1268_0076 @ 1268:0076 ==== 
 * signature: undefined __stdcall16far FUN_1268_0076(void)
 * body: 1268:0076-1268:00e0;1268:00e2-1268:00e9
 */

undefined2 __stdcall16far FUN_1268_0076(undefined2 param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  if ((((DAT_1610_0022 & 8) == 0) && (0x200 < param_3)) && (param_3 < 0x20a)) {
    GETPARENT();
    lVar2 = GETWINDOWLONG((uint *)&UINT_1610_1740,0x1e);
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if ((lVar2 != 0) &&
       ((*(char *)((int)lVar2 + 0x6e) == '\0' || (*(char *)((int)lVar2 + 0x6f) == '\0')))) {
      FUN_1300_16fc();
      SENDMESSAGE(0x1300,param_1,param_2,param_3);
      return 1;
    }
  }
  return 0;
}


