
/* ==== FUN_1440_15aa @ 1440:15aa ==== 
 * signature: undefined __stdcall16far FUN_1440_15aa(void)
 * body: 1440:15aa-1440:1614
 */

void __stdcall16far FUN_1440_15aa(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  if ((*(long *)((int)*param_2 + 0x3a) == 0) || (*(char *)((int)*param_2 + 10) == '\0')) {
    local_12 = param_1;
    local_e = 0;
    local_a = 0x3c;
    local_8 = 0;
    local_6 = 0;
    if (*(long *)((int)*param_2 + 0x3a) != 0) {
      FUN_1008_6a8c(*(undefined4 *)((int)*param_2 + 0x3a),0xc,&local_12);
    }
  }
  return;
}


