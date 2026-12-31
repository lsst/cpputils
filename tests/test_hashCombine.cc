/*
 * Developed for the LSST Data Management System.
 * This product includes software developed by the LSST Project
 * (https://www.lsst.org).
 * See the COPYRIGHT file at the top-level directory of this distribution
 * for details of code ownership.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <cstddef>
#include <vector>

#define BOOST_TEST_DYN_LINK
#define BOOST_TEST_MODULE HashCombine
#include "boost/test/unit_test.hpp"

#include "lsst/cpputils/hashCombine.h"

namespace lsst {
namespace cpputils {

BOOST_AUTO_TEST_CASE(HashIterableSeed) {
    std::vector<int> const values = {42, 27, -8};
    for (std::size_t seed : {0, 17, 23}) {
        BOOST_TEST(hashIterable(seed, values.begin(), values.end()) ==
                   hashCombine(seed, values[0], values[1], values[2]));
        BOOST_TEST(hashIterable(seed, values.begin(), values.begin()) == seed);
    }
}

}  // namespace cpputils
}  // namespace lsst
