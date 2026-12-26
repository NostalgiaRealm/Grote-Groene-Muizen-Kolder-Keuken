
/* ==== FUN_1440_032a @ 1440:032a ==== 
 * signature: undefined __stdcall16far FUN_1440_032a(void)
 * body: 1440:032a-1440:038a;1440:038c-1440:0398;1440:039a-1440:03a6;1440:03a8-1440:03b4;1440:03b6-1440:03dc
 */

undefined2 __stdcall16far FUN_1440_032a(long param_1)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  
  if (param_1 != 0) {
    iVar1 = FUN_1008_694e((int)param_1,param_1._2_2_);
    if (in_DX != 0 || iVar1 != 0) {
      FUN_1008_6976(iVar1,in_DX,&local_a);
      FUN_1148_1804(&local_a,unaff_SS);
      if (local_8 == 0x6d75) {
        if (local_a == 0x7369) {
          return 4;
        }
      }
      else if (local_8 == 0x736f) {
        if (local_a == 0x756e) {
          return 2;
        }
      }
      else if (local_8 == 0x7465) {
        if (local_a == 0x7874) {
          return 3;
        }
      }
      else if (local_a == 0x6465 && local_8 + 0x8997U == (uint)(local_a < 0x6465)) {
        return 1;
      }
    }
  }
  return 0;
}


