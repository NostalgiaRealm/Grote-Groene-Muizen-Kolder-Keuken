
/* ==== FUN_004b1010 @ 004b1010 ==== 
 * signature: undefined4 __stdcall FUN_004b1010(int param_1)
 * body: 004b1010-004b10bc
 */

undefined4 FUN_004b1010(int param_1)

{
  int iVar1;
  uint local_110 [68];
  
  if (param_1 != 0) {
    iVar1 = FUN_004f4ed2();
    if (iVar1 != 0) {
      FUN_004f4f06();
      FUN_00421910((undefined1 *)local_110);
      if (0x736f756e < local_110[0]) {
        if (local_110[0] == 0x74657874) {
          return 3;
        }
        if (local_110[0] != 0x76696465) {
          return 0;
        }
        return 1;
      }
      if (local_110[0] == 0x736f756e) {
        return 2;
      }
      if (local_110[0] == 0x6d757369) {
        return 4;
      }
    }
  }
  return 0;
}


