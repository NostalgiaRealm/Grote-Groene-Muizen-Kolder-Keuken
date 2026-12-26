
/* ==== FUN_004e5460 @ 004e5460 ==== 
 * signature: int __stdcall FUN_004e5460(void)
 * body: 004e5460-004e54e5
 */

int FUN_004e5460(void)

{
  int local_20 [3];
  int *local_14;
  int local_10 [4];
  
  FUN_004ee360(&local_14,local_20);
  local_10[3] = -1;
  if (-1 < local_20[0]) {
    if (DAT_00510938 == 0) {
      return local_20[0] + 1;
    }
    local_20[1] = 0;
    local_20[2] = local_20[0];
    local_10[2] = 0;
    local_10[3] = 0;
    local_10[1] = 0x7fff;
    FUN_00418160((int)DAT_00510938,local_10 + 1,local_20 + 1,local_20 + 2,*local_14,local_10);
  }
  return local_10[3];
}


