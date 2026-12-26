
/* ==== FUN_1540_11d8 @ 1540:11d8 ==== 
 * signature: undefined __stdcall16far FUN_1540_11d8(void)
 * body: 1540:11d8-1540:1220;1540:1222-1540:1228
 */

/* WARNING: Removing unreachable block (ram,0x15401216) */

uint __stdcall16far FUN_1540_11d8(int *param_1,undefined2 param_2)

{
  uint in_AX;
  long lVar1;
  
  if (((0 < *param_1) && (in_AX = FUN_10a0_0e70(), *param_1 <= (int)in_AX)) && (0 < param_1[1])) {
    lVar1 = FUN_1558_0062(*param_1);
    in_AX = param_1[1];
    if ((int)in_AX <= lVar1) {
      return CONCAT11((char)(in_AX >> 8),1);
    }
  }
  return in_AX & 0xff00;
}


