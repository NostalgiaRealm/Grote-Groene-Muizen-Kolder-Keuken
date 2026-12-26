
/* ==== FUN_1060_03fe @ 1060:03fe ==== 
 * signature: undefined __stdcall16far FUN_1060_03fe(void)
 * body: 1060:03fe-1060:0454;1060:0456-1060:045a;1060:045c-1060:04a2
 */

undefined4 * __stdcall16far FUN_1060_03fe(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1130_05c4(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)*puVar1 = 10;
    if (param_3 < -0x3fff) {
      param_3 = -0x3fff;
    }
    if (param_4 < -0x3fff) {
      param_4 = -0x3fff;
    }
    if (0x3fff < param_1) {
      param_1 = 0x3fff;
    }
    if (0x3fff < param_2) {
      param_2 = 0x3fff;
    }
    *(int *)((int)*puVar1 + 2) = param_3;
    *(int *)((int)*puVar1 + 4) = param_4;
    *(int *)((int)*puVar1 + 6) = param_1;
    *(int *)((int)*puVar1 + 8) = param_2;
    *(undefined2 *)((int)*puVar1 + 10) = DAT_1610_080c;
  }
  return puVar1;
}


