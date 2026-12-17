/*
 * Copyright (c) 2022 Travis Geiselbrecht
 *
 * Use of this source code is governed by a MIT-style
 * license that can be found in the LICENSE file or at
 * https://opensource.org/licenses/MIT
 */
#pragma once

#include <lk/compiler.h>
#include <stdbool.h>
#include <stdint.h>
#include <sys/types.h>

__BEGIN_CDECLS

enum psci_return_code {
    PSCI_RET_SUCCESS = 0,
    PSCI_RET_NOT_SUPPORTED = -1,
    PSCI_RET_INVALID_PARAMETERS = -2,
    PSCI_RET_DENIED = -3,
    PSCI_RET_ALREADY_ON = -4,
    PSCI_RET_ON_PENDING = -5,
    PSCI_RET_INTERNAL_FAILURE = -6,
    PSCI_RET_NOT_PRESENT = -7,
    PSCI_RET_DISABLED = -8,
    PSCI_RET_INVALID_ADDRESS = -9,
};

enum psci_affinity_info_state {
    PSCI_AFFINITY_INFO_ON = 0,
    PSCI_AFFINITY_INFO_OFF = 1,
    PSCI_AFFINITY_INFO_ON_PENDING = 2,
};

bool psci_is_present(void);
uint32_t psci_version(void);
int psci_cpu_on(ulong mpidr, ulong entrypoint, uint32_t cpu_num);
int psci_cpu_off(void);
int psci_affinity_info(ulong target_affinity, uint32_t lowest_affinity_level);
void psci_system_off(void);
void psci_system_reset(void);

__END_CDECLS
