
/* ==== FUN_0048a950 @ 0048a950 ==== 
 * signature: undefined __stdcall FUN_0048a950(undefined2 param_1, ushort param_2)
 * body: 0048a950-0048a9da
 */

void FUN_0048a950(undefined2 param_1,ushort param_2)

{
  undefined2 *puVar1;
  
  DAT_0051936c = 2;
  if (param_2 + 2 < 0x20) {
    DAT_0050efbc = 0x20;
    puVar1 = &DAT_0050efc0;
    DAT_0051936c = 2;
  }
  else {
    DAT_0050efbc = param_2 + 2;
    DAT_00519368 = FUN_00412910(2,(uint)DAT_0050efbc);
    if (DAT_00519368 == (HGLOBAL)0x0) {
      DAT_0051936c = 0;
      puVar1 = (undefined2 *)0x0;
    }
    else {
      puVar1 = GlobalLock(DAT_00519368);
    }
  }
  DAT_0050efb8 = puVar1;
  DAT_0050efe0 = puVar1;
  if (DAT_0051936c != 0) {
    *puVar1 = param_1;
    FUN_00421870((undefined1 *)puVar1);
    DAT_0050efb8 = DAT_0050efb8 + 1;
  }
  return;
}


