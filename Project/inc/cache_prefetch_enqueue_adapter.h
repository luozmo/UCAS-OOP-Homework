/*
 * Copyright 2026 The ChampSim Contributors
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef CACHE_PREFETCH_ENQUEUE_ADAPTER_H
#define CACHE_PREFETCH_ENQUEUE_ADAPTER_H

#include "prefetch_enqueue_target.h"

class CACHE;

namespace champsim::prefetching
{

// 对象适配器：把 CACHE 原有的 enqueue_prefetch_request 参数接口转换为候选入队接口。
class cache_prefetch_enqueue_adapter final : public prefetch_enqueue_target
{
public:
  explicit cache_prefetch_enqueue_adapter(::CACHE& cache) noexcept;

  [[nodiscard]] bool enqueue(const prefetch_candidate& candidate) override;

private:
  ::CACHE& cache_;
};

} // namespace champsim::prefetching

#endif