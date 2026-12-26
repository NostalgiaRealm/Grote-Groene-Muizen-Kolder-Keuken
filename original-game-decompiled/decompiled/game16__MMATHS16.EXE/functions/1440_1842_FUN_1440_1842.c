
/* ==== FUN_1440_1842 @ 1440:1842 ==== 
 * signature: undefined __stdcall16far FUN_1440_1842(void)
 * body: 1440:1842-1440:18ba
 */

void __stdcall16far FUN_1440_1842(undefined4 *param_1,undefined2 param_2)

{
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined4 local_6;
  
  if (*(long *)((int)*param_1 + 0x3a) != 0) {
    local_e = 0;
    local_12 = 0;
    local_a = FUN_1008_6796(*(undefined4 *)((int)*param_1 + 0x36));
    local_6 = 0;
    FUN_1008_6a8c(*(undefined4 *)((int)*param_1 + 0x3a),0xc,&local_12);
    *(undefined4 *)((int)*param_1 + 0x4e) = 0;
    *(undefined1 *)((int)*param_1 + 0x5a) = 0;
  }
  return;
}


