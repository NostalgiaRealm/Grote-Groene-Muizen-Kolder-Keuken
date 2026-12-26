
/* ==== FUN_1218_0896 @ 1218:0896 ==== 
 * signature: undefined __cdecl16far FUN_1218_0896(void)
 * body: 1218:0896-1218:08da;1218:08dc-1218:08e2;1218:08e4-1218:08ea;1218:08ec-1218:08f2;1218:08f4-1218:08fa;1218:08fc-1218:0902
 */

undefined2 * __cdecl16far FUN_1218_0896(void)

{
  byte bVar1;
  undefined2 *puVar2;
  
  if (DAT_1610_26b0 == 0x20) {
    puVar2 = (undefined2 *)0x8bd0;
  }
  else {
    if (DAT_1610_26b0 < 0x21) {
      bVar1 = (byte)DAT_1610_26b0;
      if (bVar1 == 0x10) {
        return (undefined2 *)0x5dc5;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          return (undefined2 *)0xbc7;
        }
        if (bVar1 == 2) {
          return (undefined2 *)&DAT_1610_1ad0;
        }
        if (bVar1 == 4) {
          return (undefined2 *)0x311b;
        }
        if (bVar1 == 8) {
          return (undefined2 *)0x4638;
        }
      }
      else if (bVar1 == 0x18) {
        return (undefined2 *)0x7872;
      }
    }
    FUN_1370_0a4e(0x270b,0x1608);
    puVar2 = (undefined2 *)0x0;
  }
  return puVar2;
}


