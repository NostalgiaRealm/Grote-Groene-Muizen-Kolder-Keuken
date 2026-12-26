
/* ==== FUN_004cf840 @ 004cf840 ==== 
 * signature: uint __stdcall FUN_004cf840(int param_1)
 * body: 004cf840-004cf895
 */

uint FUN_004cf840(int param_1)

{
  uint local_4;
  
  local_4 = 0;
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_004694d0(&local_4,*(char *)(param_1 + 0xe),*(byte *)(param_1 + 0xc) & 0x7f,
                 *(undefined1 *)(param_1 + 0xd),(ushort)((*(byte *)(param_1 + 0xc) & 0x80) != 0));
  }
  return local_4;
}


